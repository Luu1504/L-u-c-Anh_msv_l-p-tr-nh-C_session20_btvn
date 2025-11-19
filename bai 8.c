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
    int viTriChen, i;
    
    printf("=== CHUONG TRINH QUAN LY SINH VIEN ===\n");
    
    printf("\nDANH SACH SINH VIEN BAN DAU (%d sinh vien):\n", soLuongHienTai);
    printf("STT\tID\tTen\t\t\tTuoi\tSo Dien Thoai\n");
    printf("--------------------------------------------------------\n");
    for(i = 0; i < soLuongHienTai; i++) {
        printf("%d\t%d\t%-20s\t%d\t%s\n", 
               i + 1, ds[i].id, ds[i].name, ds[i].age, ds[i].phoneNumber);
    }
    
    printf("\nNhap vi tri can chen (1 - %d): ", soLuongHienTai + 1);
    scanf("%d", &viTriChen);
    
    if(viTriChen < 1 || viTriChen > soLuongHienTai + 1) {
        printf("Vi tri khong hop le! Phai tu 1 den %d\n", soLuongHienTai + 1);
        return 1;
    }
    
    if(soLuongHienTai >= 50) {
        printf("MANG DA DAY! KHONG THE CHEN THEM SINH VIEN MOI.\n");
        return 1;
    }
    
    int idMax = 0;
    for(i = 0; i < soLuongHienTai; i++) {
        if(ds[i].id > idMax) {
            idMax = ds[i].id;
        }
    }
    
    printf("\n=== NHAP THONG TIN SINH VIEN MOI ===\n");
    
    for(i = soLuongHienTai; i >= viTriChen; i--) {
        ds[i] = ds[i - 1];
    }
    
    ds[viTriChen - 1].id = idMax + 1;
    printf("ID tu dong: %d\n", ds[viTriChen - 1].id);
    
    while(getchar() != '\n');
    
    printf("Nhap ten sinh vien: ");
    fgets(ds[viTriChen - 1].name, sizeof(ds[viTriChen - 1].name), stdin);
    
    if(ds[viTriChen - 1].name[strlen(ds[viTriChen - 1].name) - 1] == '\n') {
        ds[viTriChen - 1].name[strlen(ds[viTriChen - 1].name) - 1] = '\0';
    }
    
    printf("Nhap tuoi: ");
    scanf("%d", &ds[viTriChen - 1].age);
    
    printf("Nhap so dien thoai: ");
    scanf("%s", ds[viTriChen - 1].phoneNumber);
    
    soLuongHienTai++;
    
    printf("\nCHEN SINH VIEN THANH CONG VAO VI TRI %d!\n", viTriChen);
    
    printf("\nDANH SACH SINH VIEN SAU KHI CHEN (%d sinh vien):\n", soLuongHienTai);
    printf("STT\tID\tTen\t\t\tTuoi\tSo Dien Thoai\n");
    printf("--------------------------------------------------------\n");
    for(i = 0; i < soLuongHienTai; i++) {
        printf("%d\t%d\t%-20s\t%d\t%s\n", 
               i + 1, ds[i].id, ds[i].name, ds[i].age, ds[i].phoneNumber);
    }
    
    return 0;
}
