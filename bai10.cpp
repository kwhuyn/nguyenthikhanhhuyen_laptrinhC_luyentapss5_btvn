#include <stdio.h>

int main() {
    float so_dien_tieu_thu;
    int loai_ho;
    float tien_bac_thang = 0;
    float phu_phi = 0;
    float tong_tien_dien = 0;

    printf("Nhap so kWh dien tieu thu trong thang: ");
    scanf("%f", &so_dien_tieu_thu);

    printf("Nhap loai ho tieu dung (1: Gia dinh, 2: Kinh doanh, 3: San xuat): ");
    scanf("%d", &loai_ho);

    if (so_dien_tieu_thu > 200) {
        tien_bac_thang += (so_dien_tieu_thu - 200) * 3000;
        so_dien_tieu_thu = 200;
    }
    if (so_dien_tieu_thu > 100) {
        tien_bac_thang += (so_dien_tieu_thu - 100) * 2500;
        so_dien_tieu_thu = 100;
    }
    if (so_dien_tieu_thu > 50) {
        tien_bac_thang += (so_dien_tieu_thu - 50) * 2000;
        so_dien_tieu_thu = 50;
    }
    if (so_dien_tieu_thu >= 0) {
        tien_bac_thang += so_dien_tieu_thu * 1500;
    }

   
    switch (loai_ho) {
        case 1: 
            phu_phi = tien_bac_thang * 0.05;
            break;
        case 2:
            phu_phi = tien_bac_thang * 0.10;
            break;
        case 3: 
            phu_phi = tien_bac_thang * 0.08;
            break;
        default:
            printf("Loai ho khong hop le. Phu phi se duoc tinh la 0.\n");
            break;
    }
    tong_tien_dien = tien_bac_thang + phu_phi;

    printf("\n--- Hoa don tien dien ---\n");
    printf("Tien dien theo bac thang: %.0f VND\n", tien_bac_thang);
    printf("Phu phi: %.0f VND\n", phu_phi);
    printf("Tong tien dien: %.0f VND\n", tong_tien_dien);

    return 0;
}

