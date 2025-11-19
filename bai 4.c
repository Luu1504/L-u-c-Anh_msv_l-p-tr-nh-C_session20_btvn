#include <stdio.h>

struct SinhVien {
    int id;
    char name[50];
    int age;
    char phoneNumber[15];
};

int main() {

    struct SinhVien ds[50];
    int i, n = 5; 
    
    printf("NHAP THONG TIN 5 SINH VIEN\n");
    printf("==========================\n");
    
    for(i = 0; i < n; i++) {
        printf("\nSinh vien thu %d:\n", i + 1);
        
        ds[i].id = i + 1;
        printf("ID: %d (tu dong)\n", ds[i].id);
        
        while(getchar() != '\n');
        
        printf("Nhap ten: ");
        fgets(ds[i].name, sizeof(ds[i].name), stdin);
        
        if(ds[i].name[strlen(ds[i].name) - 1] == '\n') {
            ds[i].name[strlen(ds[i].name) - 1] = '\0';
        }
        
        printf("Nhap tuoi: ");
        scanf("%d", &ds[i].age);
        
        printf("Nhap so dien thoai: ");
        scanf("%s", ds[i].phoneNumber);
    }

    printf("\n\n=== DANH SACH SINH VIEN ===\n");
    printf("ID\tTen\t\t\tTuoi\tSo Dien Thoai\n");
    printf("------------------------------------------------\n");
    
    for(i = 0; i < n; i++) {
        printf("%d\t%-20s\t%d\t%s\n", 
               ds[i].id, ds[i].name, ds[i].age, ds[i].phoneNumber);
    }
    
    return 0;
}
