#include <stdio.h>
#include <string.h>

struct SinhVien {
    int id;
    char name[50];
    int age;
    char phoneNumber[99];
};

int main() {
    struct SinhVien danhsach[50]; 
    int count = 5;                 
    int i;

    for (i = 0; i < count; i++) {
        printf("\nNhap thong tin sinh vien %d:\n", i + 1);

        printf("Ten: ");
        fgets(danhsach[i].name, sizeof(danhsach[i].name), stdin);
        danhsach[i].name[strcspn(danhsach[i].name, "\n")] = '\0';

        printf("Tuoi: ");
        scanf("%d", &danhsach[i].age);
        getchar(); 

        printf("So dien thoai: ");
        fgets(danhsach[i].phoneNumber, sizeof(danhsach[i].phoneNumber), stdin);
        danhsach[i].phoneNumber[strcspn(danhsach[i].phoneNumber, "\n")] = '\0';

        danhsach[i].id = i + 1;
    }

    // ===== them sv=====
    if (count < 50) {
        printf("\n--- NHAP THONG TIN SINH VIEN MOI ---\n");

        danhsach[count].id = count + 1;

        printf("TEN: ");
        fgets(danhsach[count].name, sizeof(danhsach[count].name), stdin);
        danhsach[count].name[strcspn(danhsach[count].name, "\n")] = '\0';

        printf("TUOI: ");
        scanf("%d", &danhsach[count].age);
        getchar();

        printf("SDT: ");
        fgets(danhsach[count].phoneNumber, sizeof(danhsach[count].phoneNumber), stdin);
        danhsach[count].phoneNumber[strcspn(danhsach[count].phoneNumber, "\n")] = '\0';

        count++; // tang so luong
    } else {
        printf(" khong the them sinh vien moi!\n");
    }

    // ===== in ds =====
    printf("\n--- DANH SACH SINH VIEN SAU KHI THEM ---\n");
    for (i = 0; i < count; i++) {
        printf("ID: %d\n", danhsach[i].id);
        printf("Ten: %s\n", danhsach[i].name);
        printf("Tuoi: %d\n", danhsach[i].age);
        printf("SDT : %s\n\n", danhsach[i].phoneNumber);
    }

    return 0;
}
