#include <stdio.h>
#include <string.h>

struct sinhvieninfo {
    char name[50];
    int age;
    int id;
    char phoneNumber[99];
};

int main() {
    struct sinhvieninfo danhsach[5];
    int i;

    for (i = 0; i < 5; i++) {

        printf("\nnhap ten sinh vien %d : ", i);
        fgets(danhsach[i].name, sizeof(danhsach[i].name), stdin);
        danhsach[i].name[strcspn(danhsach[i].name, "\n")] = '\0';

        printf("nhap tuoi cua sv %d : ", i);
        scanf("%d", &danhsach[i].age);
        getchar();
        

        printf("nhap so dien thoai cua sinh vien %d : ", i);
        fgets(danhsach[i].phoneNumber, sizeof(danhsach[i].phoneNumber), stdin);
        danhsach[i].phoneNumber[strcspn(danhsach[i].phoneNumber, "\n")] = '\0';
        danhsach[i].id = i + 1 ;
    }

    printf("\n--- DANH SACH SINH VIEN ---\n");
    for (i = 0; i < 5; i++) {
    	printf("ID : %d\n",danhsach[i].id  );
        printf("SV %d:\n", i);
        printf("Ten: %s\n", danhsach[i].name);
        printf("Tuoi: %d\n", danhsach[i].age);
        printf("So dien thoai: %s\n\n", danhsach[i].phoneNumber);
    }

    return 0;
}
