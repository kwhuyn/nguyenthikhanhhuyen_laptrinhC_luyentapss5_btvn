#include <stdio.h>
#define LUONG_CO_BAN_NGAY 160000.0f
#define THUONG 500000.0f

int main() {
    float he_so_luong;
    int so_ngay_cong;
    int chuc_vu;
    float phu_cap = 0;
    float luong = 0;

    printf("Nhap he so luong: ");
    scanf("%f", &he_so_luong);

    printf("Nhap so ngay cong trong thang: ");
    scanf("%d", &so_ngay_cong);

    printf("Nhap chuc vu (1: Nhan vien, 2: To truong, 3: Quan ly): ");
    scanf("%d", &chuc_vu);

    switch (chuc_vu) {
        case 1:
            phu_cap = 500000.0f;
            break;
        case 2:
            phu_cap = 1000000.0f;
            break;
        case 3:
            phu_cap = 2000000.0f;
            break;
        default:
            printf("Chuc vu khong hop le!\n");
            return 1; // Thoat chuong trinh neu chuc vu không hop le
    }

    luong = so_ngay_cong * LUONG_CO_BAN_NGAY * he_so_luong + phu_cap + THUONG;

    printf("\n--- Ket qua ---\n");
    printf("He so luong: %.2f\n", he_so_luong);
    printf("So ngay cong: %d\n", so_ngay_cong);
    printf("Phu cap: %.0f VND\n", phu_cap);
    printf("Tong luong: %.0f VND\n", luong);

    return 0;
}

