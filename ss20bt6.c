#include <stdio.h>

struct SinhVien {
    int id;
    char name[50];
    int age;
    char phoneNumber[15];
};

int main() {
    struct SinhVien sv[50] = {
        {1, "Nguyen Van A", 20, "0123456789"},
        {2, "Tran dai vu B", 21, "0987654321"},
        {3, "tran dai vu  C", 19, "0911222333"},
        {4, "Pham Van D", 22, "0909090909"},
        {5, "Vo Thi E", 20, "0888123123"}
    };

    int currentSize = 5;

    printf("Nhap thong tin sinh vien moi:\n");

    sv[currentSize].id = currentSize + 1;

    fflush(stdin);
    printf("Nhap ten: ");
    fgets(sv[currentSize].name, sizeof(sv[currentSize].name), stdin);

    printf("Nhap tuoi: ");
    scanf("%d", &sv[currentSize].age);

    printf("Nhap so dien thoai: ");
    scanf("%s", sv[currentSize].phoneNumber);

    currentSize++;

    printf("\n=== DANH SACH SINH VIEN ===\n");

    for (int i = 0; i < currentSize; i++) {
        printf("ID: %d\n", sv[i].id);
        printf("Ten: %s", sv[i].name);
        printf("Tuoi: %d\n", sv[i].age);
        printf("So dien thoai: %s\n\n", sv[i].phoneNumber);
    }

    return 0;
}

