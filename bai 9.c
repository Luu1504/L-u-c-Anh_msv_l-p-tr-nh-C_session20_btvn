#include <stdio.h>
#include <string.h>
#include <stdlib.h>

struct Dish {
    int id;
    char name[50];
    float price;
};

struct Dish menu[100];
int currentSize = 5;

void initializeData() {
    struct Dish sampleData[5] = {
        {1, "Pho bo", 45000},
        {2, "Bun cha", 35000},
        {3, "Com suon", 40000},
        {4, "Banh mi", 20000},
        {5, "Goi cuon", 30000}
    };
    
    for(int i = 0; i < 5; i++) {
        menu[i] = sampleData[i];
    }
}

void printMenu() {
    printf("\n=== DANH SACH MON AN ===\n");
    for(int i = 0; i < currentSize; i++) {
        printf("%d. %s - %.0f VND\n", menu[i].id, menu[i].name, menu[i].price);
    }
    printf("Tong so mon: %d\n", currentSize);
}

void addDish() {
    if(currentSize >= 100) {
        printf("Menu da day! Khong the them mon moi.\n");
        return;
    }
    
    int position;
    printf("Nhap vi tri can them (1 - %d): ", currentSize + 1);
    scanf("%d", &position);
    
    if(position < 1 || position > currentSize + 1) {
        printf("Vi tri khong hop le!\n");
        return;
    }
    
    for(int i = currentSize; i >= position; i--) {
        menu[i] = menu[i - 1];
    }
    
    printf("Nhap thong tin mon an moi:\n");
    menu[position - 1].id = currentSize + 1;
    
    printf("Nhap ten mon: ");
    getchar();
    fgets(menu[position - 1].name, sizeof(menu[position - 1].name), stdin);
    menu[position - 1].name[strcspn(menu[position - 1].name, "\n")] = 0;
    
    printf("Nhap gia: ");
    scanf("%f", &menu[position - 1].price);
    
    currentSize++;
    printf("Them mon an thanh cong!\n");
}

void editDish() {
    int position;
    printf("Nhap vi tri can sua (1 - %d): ", currentSize);
    scanf("%d", &position);
    
    if(position < 1 || position > currentSize) {
        printf("Vi tri khong hop le!\n");
        return;
    }
    
    printf("Sua thong tin mon an tai vi tri %d:\n", position);
    printf("Ten hien tai: %s\n", menu[position - 1].name);
    printf("Gia hien tai: %.0f\n", menu[position - 1].price);
    
    printf("Nhap ten moi: ");
    getchar();
    fgets(menu[position - 1].name, sizeof(menu[position - 1].name), stdin);
    menu[position - 1].name[strcspn(menu[position - 1].name, "\n")] = 0;
    
    printf("Nhap gia moi: ");
    scanf("%f", &menu[position - 1].price);
    
    printf("Sua mon an thanh cong!\n");
}

void deleteDish() {
    int position;
    printf("Nhap vi tri can xoa (1 - %d): ", currentSize);
    scanf("%d", &position);
    
    if(position < 1 || position > currentSize) {
        printf("Vi tri khong hop le!\n");
        return;
    }
    
    printf("Xoa mon: %s - %.0f VND\n", menu[position - 1].name, menu[position - 1].price);
    
    for(int i = position - 1; i < currentSize - 1; i++) {
        menu[i] = menu[i + 1];
    }
    
    currentSize--;
    printf("Xoa mon an thanh cong!\n");
}

int compareAsc(const void *a, const void *b) {
    struct Dish *dishA = (struct Dish*)a;
    struct Dish *dishB = (struct Dish*)b;
    if(dishA->price < dishB->price) return -1;
    if(dishA->price > dishB->price) return 1;
    return 0;
}

int compareDesc(const void *a, const void *b) {
    struct Dish *dishA = (struct Dish*)a;
    struct Dish *dishB = (struct Dish*)b;
    if(dishA->price > dishB->price) return -1;
    if(dishA->price < dishB->price) return 1;
    return 0;
}

void sortMenu() {
    int choice;
    printf("\n=== SAP XEP MENU ===\n");
    printf("a. Giam dan theo gia\n");
    printf("b. Tang dan theo gia\n");
    printf("Chon kieu sap xep: ");
    getchar();
    choice = getchar();
    
    if(choice == 'a') {
        qsort(menu, currentSize, sizeof(struct Dish), compareDesc);
        printf("Da sap xep giam dan theo gia!\n");
    } else if(choice == 'b') {
        qsort(menu, currentSize, sizeof(struct Dish), compareAsc);
        printf("Da sap xep tang dan theo gia!\n");
    } else {
        printf("Lua chon khong hop le!\n");
    }
}

void linearSearch() {
    char searchName[50];
    printf("Nhap ten mon an can tim: ");
    getchar();
    fgets(searchName, sizeof(searchName), stdin);
    searchName[strcspn(searchName, "\n")] = 0;
    
    int found = 0;
    for(int i = 0; i < currentSize; i++) {
        if(strstr(menu[i].name, searchName) != NULL) {
            printf("Tim thay: %d. %s - %.0f VND\n", menu[i].id, menu[i].name, menu[i].price);
            found = 1;
        }
    }
    
    if(!found) {
        printf("Khong tim thay mon an nao co ten: %s\n", searchName);
    }
}

int binarySearch(char searchName[]) {
    int left = 0, right = currentSize - 1;
    
    while(left <= right) {
        int mid = (left + right) / 2;
        int cmp = strcmp(menu[mid].name, searchName);
        
        if(cmp == 0) {
            return mid;
        } else if(cmp < 0) {
            left = mid + 1;
        } else {
            right = mid - 1;
        }
    }
    return -1;
}

void binarySearchMenu() {
    char searchName[50];
    printf("Nhap ten mon an can tim: ");
    getchar();
    fgets(searchName, sizeof(searchName), stdin);
    searchName[strcspn(searchName, "\n")] = 0;
    
    int result = binarySearch(searchName);
    if(result != -1) {
        printf("Tim thay: %d. %s - %.0f VND\n", menu[result].id, menu[result].name, menu[result].price);
    } else {
        printf("Khong tim thay mon an: %s\n", searchName);
    }
}

void searchMenu() {
    char searchChoice;
    printf("\n=== TIM KIEM MON AN ===\n");
    printf("a. Tim kiem tuyen tinh\n");
    printf("b. Tim kiem nhi phan\n");
    printf("Chon phuong thuc tim kiem: ");
    getchar();
    searchChoice = getchar();
    
    if(searchChoice == 'a') {
        linearSearch();
    } else if(searchChoice == 'b') {
        binarySearchMenu();
    } else {
        printf("Lua chon khong hop le!\n");
    }
}

void showMainMenu() {
    printf("\n=== QUAN LY MENU MON AN ===\n");
    printf("1. In danh sach mon an\n");
    printf("2. Them mon an\n");
    printf("3. Sua mon an\n");
    printf("4. Xoa mon an\n");
    printf("5. Sap xep mon an\n");
    printf("6. Tim kiem mon an\n");
    printf("7. Thoat\n");
    printf("Chon chuc nang: ");
}

int main() {
    initializeData();
    int choice;
    
    do {
        showMainMenu();
        scanf("%d", &choice);
        
        switch(choice) {
            case 1:
                printMenu();
                break;
            case 2:
                addDish();
                break;
            case 3:
                editDish();
                break;
            case 4:
                deleteDish();
                break;
            case 5:
                sortMenu();
                break;
            case 6:
                searchMenu();
                break;
            case 7:
                printf("Cam on ban da su dung chuong trinh!\n");
                break;
            default:
                printf("Lua chon khong hop le! Vui long chon tu 1-7.\n");
        }
    } while(choice != 7);
    
    return 0;
}
