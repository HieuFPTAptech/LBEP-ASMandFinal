#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>

#define MAX_SACH 100
#define MAX_STR 100

typedef struct {
    char maSach[7];
    char tenSach[MAX_STR];
    char tacGia[MAX_STR];
    int namXuatBan;
    float giaTien;
} Sach;

Sach danhSachSach[MAX_SACH];
int soLuongSach = 0;

int kiemTraMaSach(char *ma) {
    if (strlen(ma) != 6) {
        return 0;
    }
    
    if (!isalpha(ma[0]) || !isalpha(ma[1])) {
        return 0;
    }
    
    for (int i = 2; i < 6; i++) {
        if (!isdigit(ma[i])) {
            return 0;
        }
    }
    
    return 1;
}

int kiemTraChuoiHopLe(char *str) {
    if (strlen(str) == 0) {
        return 0;
    }
    
    for (int i = 0; i < strlen(str); i++) {
        if (!isalnum(str[i]) && str[i] != ' ') {
            return 0;
        }
    }
    
    return 1;
}

void xoaKyTuXuongDong(char *str) {
    int len = strlen(str);
    if (len > 0 && str[len-1] == '\n') {
        str[len-1] = '\0';
    }
}

int kiemTraMaTonTai(char *ma) {
    for (int i = 0; i < soLuongSach; i++) {
        if (strcmp(danhSachSach[i].maSach, ma) == 0) {
            return i;
        }
    }
    return -1;
}

void themSach() {
    if (soLuongSach >= MAX_SACH) {
        printf("\n==> Kho sach da day! Khong the them sach moi.\n");
        return;
    }
    
    Sach sachMoi;
    
    printf("\n========== THEM SACH MOI ==========\n");
    
    do {
        printf("Nhap ma sach (XXYYYY): ");
        fgets(sachMoi.maSach, 7, stdin);
        xoaKyTuXuongDong(sachMoi.maSach);
        
        if (strlen(sachMoi.maSach) == 6) {
            int c;
            while ((c = getchar()) != '\n' && c != EOF);
        }
        
        if (!kiemTraMaSach(sachMoi.maSach)) {
            printf("==> Ma sach khong hop le! Vui long nhap lai.\n");
        } else if (kiemTraMaTonTai(sachMoi.maSach) != -1) {
            printf("==> Ma sach da ton tai! Vui long nhap ma khac.\n");
        } else {
            break;
        }
    } while (1);
    
    do {
        printf("Nhap ten sach: ");
        fgets(sachMoi.tenSach, MAX_STR, stdin);
        xoaKyTuXuongDong(sachMoi.tenSach);
        
        if (!kiemTraChuoiHopLe(sachMoi.tenSach)) {
            printf("==> Ten sach khong hop le! Khong duoc chua ky tu dac biet va khong duoc bo trong.\n");
        } else {
            break;
        }
    } while (1);
    
    do {
        printf("Nhap ten tac gia: ");
        fgets(sachMoi.tacGia, MAX_STR, stdin);
        xoaKyTuXuongDong(sachMoi.tacGia);
        
        if (!kiemTraChuoiHopLe(sachMoi.tacGia)) {
            printf("==> Ten tac gia khong hop le! Khong duoc chua ky tu dac biet va khong duoc bo trong.\n");
        } else {
            break;
        }
    } while (1);
    
    printf("Nhap nam xuat ban: ");
    scanf("%d", &sachMoi.namXuatBan);
    
    printf("Nhap gia tien: ");
    scanf("%f", &sachMoi.giaTien);
    
    while (getchar() != '\n');
    
    danhSachSach[soLuongSach] = sachMoi;
    soLuongSach++;
    
    printf("\n==> Them sach thanh cong!\n");
}

void hienThiDanhSach() {
    if (soLuongSach == 0) {
        printf("\n==> Danh sach sach trong!\n");
        return;
    }
    
    printf("\n========== DANH SACH SACH ==========\n");
    printf("%-10s %-30s %-25s %-10s %-10s\n", "Ma Sach", "Ten Sach", "Tac Gia", "Nam XB", "Gia");
    printf("----------------------------------------------------------------------------------------------------\n");
    
    for (int i = 0; i < soLuongSach; i++) {
        printf("%-10s %-30s %-25s %-10d %-10.2f\n",
               danhSachSach[i].maSach,
               danhSachSach[i].tenSach,
               danhSachSach[i].tacGia,
               danhSachSach[i].namXuatBan,
               danhSachSach[i].giaTien);
    }
    printf("----------------------------------------------------------------------------------------------------\n");
    printf("Tong so sach: %d\n", soLuongSach);
}

void timKiemSach() {
    char ma[7];
    
    printf("\n========== TIM KIEM SACH ==========\n");
    printf("Nhap ma sach can tim: ");
    fgets(ma, 7, stdin);
    xoaKyTuXuongDong(ma);
    
    if (strlen(ma) == 6) {
        int c;
        while ((c = getchar()) != '\n' && c != EOF);
    }
    
    int viTri = kiemTraMaTonTai(ma);
    
    if (viTri == -1) {
        printf("\n==> Khong tim thay sach voi ma: %s\n", ma);
    } else {
        printf("\n==> Tim thay sach:\n");
        printf("%-10s %-30s %-25s %-10s %-10s\n", "Ma Sach", "Ten Sach", "Tac Gia", "Nam XB", "Gia");
        printf("----------------------------------------------------------------------------------------------------\n");
        printf("%-10s %-30s %-25s %-10d %-10.2f\n",
               danhSachSach[viTri].maSach,
               danhSachSach[viTri].tenSach,
               danhSachSach[viTri].tacGia,
               danhSachSach[viTri].namXuatBan,
               danhSachSach[viTri].giaTien);
    }
}

void xoaSach() {
    char ma[7];
    
    printf("\n========== XOA SACH ==========\n");
    printf("Nhap ma sach can xoa: ");
    fgets(ma, 7, stdin);
    xoaKyTuXuongDong(ma);
    
    if (strlen(ma) == 6) {
        int c;
        while ((c = getchar()) != '\n' && c != EOF);
    }
    
    int viTri = kiemTraMaTonTai(ma);
    
    if (viTri == -1) {
        printf("\n==> Khong tim thay sach voi ma: %s\n", ma);
    } else {
        for (int i = viTri; i < soLuongSach - 1; i++) {
            danhSachSach[i] = danhSachSach[i + 1];
        }
        soLuongSach--;
        printf("\n==> Xoa sach thanh cong!\n");
    }
}

void suaSach() {
    char ma[7];
    
    printf("\n========== SUA THONG TIN SACH ==========\n");
    printf("Nhap ma sach can sua: ");
    fgets(ma, 7, stdin);
    xoaKyTuXuongDong(ma);
    
    if (strlen(ma) == 6) {
        int c;
        while ((c = getchar()) != '\n' && c != EOF);
    }
    
    int viTri = kiemTraMaTonTai(ma);
    
    if (viTri == -1) {
        printf("\n==> Khong tim thay sach voi ma: %s\n", ma);
        return;
    }
    
    printf("\n==> Tim thay sach. Nhap thong tin moi:\n");
    
    do {
        printf("Nhap ten sach moi: ");
        fgets(danhSachSach[viTri].tenSach, MAX_STR, stdin);
        xoaKyTuXuongDong(danhSachSach[viTri].tenSach);
        
        if (!kiemTraChuoiHopLe(danhSachSach[viTri].tenSach)) {
            printf("==> Ten sach khong hop le! Khong duoc chua ky tu dac biet va khong duoc bo trong.\n");
        } else {
            break;
        }
    } while (1);
    
    do {
        printf("Nhap ten tac gia moi: ");
        fgets(danhSachSach[viTri].tacGia, MAX_STR, stdin);
        xoaKyTuXuongDong(danhSachSach[viTri].tacGia);
        
        if (!kiemTraChuoiHopLe(danhSachSach[viTri].tacGia)) {
            printf("==> Ten tac gia khong hop le! Khong duoc chua ky tu dac biet va khong duoc bo trong.\n");
        } else {
            break;
        }
    } while (1);
    
    printf("Nhap nam xuat ban moi: ");
    scanf("%d", &danhSachSach[viTri].namXuatBan);
    
    printf("Nhap gia tien moi: ");
    scanf("%f", &danhSachSach[viTri].giaTien);
    
    while (getchar() != '\n');
    
    printf("\n==> Cap nhat thong tin sach thanh cong!\n");
}

void luuFile() {
    FILE *file = fopen("danhsachsach.txt", "w");
    
    if (file == NULL) {
        printf("\n==> Loi: Khong the mo file de ghi!\n");
        return;
    }
    
    fprintf(file, "%d\n", soLuongSach);
    
    for (int i = 0; i < soLuongSach; i++) {
        fprintf(file, "%s|%s|%s|%d|%.2f\n",
                danhSachSach[i].maSach,
                danhSachSach[i].tenSach,
                danhSachSach[i].tacGia,
                danhSachSach[i].namXuatBan,
                danhSachSach[i].giaTien);
    }
    
    fclose(file);
    printf("\n==> Luu thong tin ra file thanh cong!\n");
}

void docFile() {
    FILE *file = fopen("danhsachsach.txt", "r");
    
    if (file == NULL) {
        return;
    }
    
    fscanf(file, "%d\n", &soLuongSach);
    
    for (int i = 0; i < soLuongSach; i++) {
        fscanf(file, "%6[^|]|%99[^|]|%99[^|]|%d|%f\n",
               danhSachSach[i].maSach,
               danhSachSach[i].tenSach,
               danhSachSach[i].tacGia,
               &danhSachSach[i].namXuatBan,
               &danhSachSach[i].giaTien);
    }
    
    fclose(file);
}

void hienThiMenu() {
    printf("\n");
    printf("╔═══════════════════════════════════════════════════╗\n");
    printf("║        CHUONG TRINH QUAN LY THU VIEN              ║\n");
    printf("╠═══════════════════════════════════════════════════╣\n");
    printf("║  1. Them moi sach                                 ║\n");
    printf("║  2. Hien thi danh sach sach                       ║\n");
    printf("║  3. Tim kiem sach theo ma                         ║\n");
    printf("║  4. Xoa sach theo ma                              ║\n");
    printf("║  5. Sua thong tin sach                            ║\n");
    printf("║  6. Luu thong tin ra file                         ║\n");
    printf("║  0. Thoat chuong trinh                            ║\n");
    printf("╚═══════════════════════════════════════════════════╝\n");
    printf("Nhap lua chon cua ban: ");
}

int main() {
    int luaChon;
    
    // Đọc dữ liệu từ file khi khởi động
    docFile();
    
    do {
        hienThiMenu();
        scanf("%d", &luaChon);
        
        // Xóa buffer
        while (getchar() != '\n');
        
        switch (luaChon) {
            case 1:
                themSach();
                break;
            case 2:
                hienThiDanhSach();
                break;
            case 3:
                timKiemSach();
                break;
            case 4:
                xoaSach();
                break;
            case 5:
                suaSach();
                break;
            case 6:
                luuFile();
                break;
            case 0:
                printf("\n==> Cam on ban da su dung chuong trinh!\n");
                break;
            default:
                printf("\n==> Lua chon khong hop le! Vui long chon lai.\n");
        }
        
    } while (luaChon != 0);
    
    return 0;
}