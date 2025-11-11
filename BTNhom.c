#include <stdio.h>
#include <string.h>

#define MAX 100

typedef struct {
    char maSV[20];
    char hoTen[50];
    char ngaySinh[20];
    char gioiTinh[10];
    char sdt[15];
} SinhVien;

void hienThi(SinhVien ds[], int n) {
    printf("%-15s %-25s %-15s %-10s %-15s\n", "Ma SV", "Ho Ten", "Ngay Sinh", "Gioi Tinh", "SDT");
    for (int i = 0; i < n; i++)
        printf("%-15s %-25s %-15s %-10s %-15s\n", ds[i].maSV, ds[i].hoTen, ds[i].ngaySinh, ds[i].gioiTinh, ds[i].sdt);
}

void themSV(SinhVien ds[], int *n) {
    if (*n >= MAX) return;
    SinhVien sv;
    printf("Nhap ma SV: "); fflush(stdin); gets(sv.maSV);
    printf("Nhap ho ten: "); gets(sv.hoTen);
    printf("Nhap ngay sinh: "); gets(sv.ngaySinh);
    printf("Nhap gioi tinh: "); gets(sv.gioiTinh);
    printf("Nhap SDT: "); gets(sv.sdt);
    ds[*n] = sv;
    (*n)++;
}

void suaSV(SinhVien ds[], int n) {
    char ma[20];
    printf("Nhap ma SV can sua: "); fflush(stdin); gets(ma);
    for (int i = 0; i < n; i++) {
        if (strcmp(ds[i].maSV, ma) == 0) {
            printf("Nhap lai ho ten: "); gets(ds[i].hoTen);
            printf("Nhap lai ngay sinh: "); gets(ds[i].ngaySinh);
            printf("Nhap lai gioi tinh: "); gets(ds[i].gioiTinh);
            printf("Nhap lai SDT: "); gets(ds[i].sdt);
            return;
        }
    }
    printf("Khong tim thay!\n");
}

void xoaSV(SinhVien ds[], int *n) {
    char ma[20];
    printf("Nhap ma SV can xoa: "); fflush(stdin); gets(ma);
    for (int i = 0; i < *n; i++) {
        if (strcmp(ds[i].maSV, ma) == 0) {
            for (int j = i; j < *n - 1; j++)
                ds[j] = ds[j + 1];
            (*n)--;
            return;
        }
    }
    printf("Khong tim thay!\n");
}

void timKiem(SinhVien ds[], int n) {
    char key[50];
    printf("Nhap ten hoac ma SV can tim: "); fflush(stdin); gets(key);
    int found = 0;
    printf("%-15s %-25s %-15s %-10s %-15s\n", "Ma SV", "Ho Ten", "Ngay Sinh", "Gioi Tinh", "SDT");
    for (int i = 0; i < n; i++) {
        if (strstr(ds[i].hoTen, key) || strcmp(ds[i].maSV, key) == 0) {
            printf("%-15s %-25s %-15s %-10s %-15s\n", ds[i].maSV, ds[i].hoTen, ds[i].ngaySinh, ds[i].gioiTinh, ds[i].sdt);
            found = 1;
        }
    }
    if (!found) printf("Khong tim thay!\n");
}

int main() {
    SinhVien ds[MAX];
    int n = 0, chon;
    do {
        printf("\n--- QUAN LY SINH VIEN ---\n");
        printf("1. Hien thi danh sach\n");
        printf("2. Them sinh vien\n");
        printf("3. Chinh sua sinh vien\n");
        printf("4. Xoa sinh vien\n");
        printf("5. Tim kiem sinh vien\n");
        printf("6. Thoat\n");
        printf("Chon: "); scanf("%d", &chon);

        switch (chon) {
            case 1: hienThi(ds, n); break;
            case 2: themSV(ds, &n); break;
            case 3: suaSV(ds, n); break;
            case 4: xoaSV(ds, &n); break;
            case 5: timKiem(ds, n); break;
        }
    } while (chon != 6);
    return 0;
}
