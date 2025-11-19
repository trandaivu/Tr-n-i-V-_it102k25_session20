#include <stdio.h>
#include <string.h>

struct SinhVien {
    char ten[50];
    int tuoi;
    char SDT[20];
};

int main() {
    struct SinhVien sinhvien1;
    
    sinhvien1.tuoi = 19 ;
    snprintf(sinhvien1.SDT, sizeof(sinhvien1.SDT), "1900000000");
    snprintf(sinhvien1.ten,sizeof(sinhvien1.ten),"tran dai vu ");
	
	printf("ten %s\n",sinhvien1.ten);
	printf("tuoi %d\n",sinhvien1.tuoi);
	printf("SDT %s\n",sinhvien1.SDT);
    
    return 0;

}

