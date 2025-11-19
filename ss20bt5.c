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
        {2, "nguyen Van B", 21, "0987654321"},
        {3, "nguyen van C", 19, "0911222333"},
        {4, "nguyen Van D", 22, "0909090909"},
        {5, "nguyen van E", 20, "0888123123"}
    };

    for (int i = 0; i < 5; i++) {
        printf("ID: %d\n", sv[i].id);
        printf("Ten: %s\n", sv[i].name);
        printf("Tuoi: %d\n", sv[i].age);
        printf("So dien thoai: %s\n\n", sv[i].phoneNumber);
    }

    return 0;
}

