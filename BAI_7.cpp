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
    int count = 5;                 // so hien co
    int i, j;

    // ===== nhapthong tin =====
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

    // ===== base =====
    printf("\n--- DANH SACH SINH VIEN BAN DAU ---\n");
    for (i = 0; i < count; i++) {
        printf("ID: %d\n", danhsach[i].id);
        printf("Ten: %s\n", danhsach[i].name);
        printf("Tuoi: %d\n", danhsach[i].age);
        printf("So dien thoai: %s\n\n", danhsach[i].phoneNumber);
    }

    // ===== delete =====
    int idXoa, found = 0;
    printf("Nhap ID sinh vien can xoa: ");
    scanf("%d", &idXoa);
    getchar();

    for (i = 0; i < count; i++) {
    if (danhsach[i].id == idXoa) {
        found = 1;
       for (j = i; j < count - 1; j++) {
             danhsach[j] = danhsach[j + 1];
        // danhsach[j].id = j + 1 
}
count--;
       
        // idk
        danhsach[count].id = 0;
        danhsach[count].age = 0;
        danhsach[count].name[0] = '\0';
        danhsach[count].phoneNumber[0] = '\0';

        printf("da xoa sinh vien co ID %d.\n", idXoa);
        break;
    }
}
        


    if (!found) {
        printf("khong  thay sinh vien co ID %d.\n", idXoa);
    }

    // ===== display =====
    printf("\n--- DANH SACH SINH VIEN SAU KHI XOA ---\n");
    for (i = 0; i < count; i++) {
        printf("ID: %d\n", danhsach[i].id);
        printf("Ten: %s\n", danhsach[i].name);
        printf("Tuoi: %d\n", danhsach[i].age);
        printf("So dien thoai: %s\n\n", danhsach[i].phoneNumber);
    }

    return 0;
}
