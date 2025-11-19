#include <stdio.h>
#include <string.h>

struct SinhVien {
    char ten[50];
    int tuoi;
    char sdt[20];
};

int main() {
    struct SinhVien sv;

    printf("Nhap ten: ");
    fgets(sv.ten, sizeof(sv.ten), stdin);
    sv.ten[strcspn(sv.ten, "\n")] = '\0';

    printf("Nhap tuoi: ");
    scanf("%d", &sv.tuoi);
    getchar();

    printf("Nhap so dien thoai: ");
    fgets(sv.sdt, sizeof(sv.sdt), stdin);
    sv.sdt[strcspn(sv.sdt, "\n")] = '\0';

    printf("\nTen: %s\n", sv.ten);
    printf("Tuoi: %d\n", sv.tuoi);
    printf("So dien thoai: %s\n", sv.sdt);

    return 0;
}

