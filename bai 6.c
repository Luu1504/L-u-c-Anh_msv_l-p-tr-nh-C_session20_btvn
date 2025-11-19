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
    int luaChon;
    
    printf("=== CHUONG TRINH QUAN LY SINH VIEN ===\n");

    printf("\nDANH SACH SINH VIEN BAN DAU (%d sinh vien):\n", soLuongHienTai);
    printf("ID\tTen\t\t\tTuoi\tSo Dien Thoai\n");
    printf("------------------------------------------------\n");
    for(int i = 0; i < soLuongHienTai; i++) {
        printf("%d\t%-20s\t%d\t%s\n", 
               ds[i].id, ds[i].name, ds[i].age, ds[i].phoneNumber);
    }

    printf("\nBan co muon them sinh vien moi? (1: Co, 0: Khong): ");
    scanf("%d", &luaChon);
    
    if(luaChon == 1) {

        if(soLuongHienTai >= 50) {
            printf("MANG DA DAY! KHONG THE THEM SINH VIEN MOI.\n");
        } else {
            printf("\n=== NHAP THONG TIN SINH VIEN MOI ===\n");
            
            int idMax = 0;
            for(int i = 0; i < soLuongHienTai; i++) {
                if(ds[i].id > idMax) {
                    idMax = ds[i].id;
                }
            }
            ds[soLuongHienTai].id = idMax + 1;
            printf("ID tu dong: %d\n", ds[soLuongHienTai].id);

            while(getchar() != '\n');

            printf("Nhap ten sinh vien: ");
            fgets(ds[soLuongHienTai].name, sizeof(ds[soLuongHienTai].name), stdin);
            
            if(ds[soLuongHienTai].name[strlen(ds[soLuongHienTai].name) - 1] == '\n') {
                ds[soLuongHienTai].name[strlen(ds[soLuongHienTai].name) - 1] = '\0';
            }
            
            printf("Nhap tuoi: ");
            scanf("%d", &ds[soLuongHienTai].age);
            
            printf("Nhap so dien thoai: ");
            scanf("%s", ds[soLuongHienTai].phoneNumber);
            
            soLuongHienTai++;
            
            printf("\nTHEM SINH VIEN THANH CONG!\n");
        }
    }
    
    printf("\nDANH SACH SINH VIEN SAU KHI THEM (%d sinh vien):\n", soLuongHienTai);
    printf("ID\tTen\t\t\tTuoi\tSo Dien Thoai\n");
    printf("------------------------------------------------\n");
    for(int i = 0; i < soLuongHienTai; i++) {
        printf("%d\t%-20s\t%d\t%s\n", 
               ds[i].id, ds[i].name, ds[i].age, ds[i].phoneNumber);
    }
    
    return 0;
}
