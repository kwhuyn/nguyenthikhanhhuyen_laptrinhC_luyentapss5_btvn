#include <stdio.h>

int main() {
    int tuoi;
    double gia_ve_co_ban = 20000.0;
    double so_tien_phai_tra = 0.0;

    printf("Nhap vao tuoi cua hanh khach: ");
    scanf("%d", &tuoi);

    if (tuoi < 0) {
        printf("Tuoi khong hop le.\n");
    } else if (tuoi < 6) {
        so_tien_phai_tra = 0.0;
    } else if (tuoi >= 6 && tuoi <= 18) {
        so_tien_phai_tra = gia_ve_co_ban * 0.5;
    } else if (tuoi >= 19 && tuoi <= 60) {
        so_tien_phai_tra = gia_ve_co_ban * 1.0;
    } else { // tuoi > 60
        so_tien_phai_tra = gia_ve_co_ban * 0.7;
    }

    if (tuoi >= 0) {
        printf("So tien ve: %.0f VND\n", so_tien_phai_tra);
    }

    return 0;
}

