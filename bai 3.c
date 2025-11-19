#include <stdio.h>

struct SinhVien {
    char name[50];
    int age;
    char phoneNumber[15];
};

int main() {

    struct SinhVien ds[5];
    int i;
    
    printf("NHAP THONG TIN 5 SINH VIEN\n");
    printf("==========================\n");
    
    for(i = 0; i < 5; i++) {
        printf("\nSinh vien thu %d:\n", i + 1);
        
        while(getchar() != '\n');
        
        printf("Nhap ten: ");
        fgets(ds[i].name, sizeof(ds[i].name), stdin);
        
        printf("Nhap tuoi: ");
        scanf("%d", &ds[i].age);
        
        printf("Nhap so dien thoai: ");
        scanf("%s", ds[i].phoneNumber);
    }
    
    printf("\n\nDANH SACH SINH VIEN\n");
    printf("===================\n");
    
    for(i = 0; i < 5; i++) {
        printf("\nSinh vien %d:\n", i + 1);
        printf("Ten: %s", ds[i].name);
        printf("Tuoi: %d\n", ds[i].age);
        printf("So dien thoai: %s\n", ds[i].phoneNumber);
    }
    
    return 0;
}
