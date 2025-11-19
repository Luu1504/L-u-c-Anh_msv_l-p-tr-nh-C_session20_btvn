#include <stdio.h>
#include <string.h>

struct SinhVien {
    int id;
    char name[50];
    int age;
    char phoneNumber[15];
};

int main() {

    struct SinhVien ds[50] = {
        {1, "Nguyen Van A", 20, "0123456789"},
        {2, "Tran Thi B", 21, "0987654321"},
        {3, "Le Van C", 22, "0369852147"},
        {4, "Pham Thi D", 19, "0912345678"},
        {5, "Hoang Van E", 23, "0945678123"}
    };
    
    int soLuongHienTai = 5; 
    int idCanTim, i, timThay = 0;
    int viTri = -1;
    
    printf("DANH SACH SINH VIEN BAN DAU:\n");
    printf("ID\tTen\t\t\tTuoi\tSo Dien Thoai\n");
    printf("------------------------------------------------\n");
    for(i = 0; i < soLuongHienTai; i++) {
        printf("%d\t%-20s\t%d\t%s\n", 
               ds[i].id, ds[i].name, ds[i].age, ds[i].phoneNumber);
    }
    
    printf("\nNHAP ID SINH VIEN CAN SUA: ");
    scanf("%d", &idCanTim);
    
    for(i = 0; i < soLuongHienTai; i++) {
        if(ds[i].id == idCanTim) {
            timThay = 1;
            viTri = i;
            break;
        }
    }
    
    if(timThay) {
        printf("\nTIM THAY SINH VIEN:\n");
        printf("ID: %d\n", ds[viTri].id);
        printf("Ten: %s\n", ds[viTri].name);
        printf("Tuoi: %d\n", ds[viTri].age);
        printf("So DT: %s\n", ds[viTri].phoneNumber);
        
        printf("\nNHAP THONG TIN MOI:\n");
        
        while(getchar() != '\n');
        
        printf("Nhap ten moi: ");
        fgets(ds[viTri].name, sizeof(ds[viTri].name), stdin);
        
        if(ds[viTri].name[strlen(ds[viTri].name) - 1] == '\n') {
            ds[viTri].name[strlen(ds[viTri].name) - 1] = '\0';
        }
        
        printf("Nhap tuoi moi: ");
        scanf("%d", &ds[viTri].age);
        
        printf("SUA THONG TIN THANH CONG!\n");
    } else {
        printf("\nKHONG TIM THAY SINH VIEN CO ID = %d\n", idCanTim);
    }
    
    printf("\nDANH SACH SINH VIEN SAU KHI CHINH SUA:\n");
    printf("ID\tTen\t\t\tTuoi\tSo Dien Thoai\n");
    printf("------------------------------------------------\n");
    for(i = 0; i < soLuongHienTai; i++) {
        printf("%d\t%-20s\t%d\t%s\n", 
               ds[i].id, ds[i].name, ds[i].age, ds[i].phoneNumber);
    }
    
    return 0;
}
