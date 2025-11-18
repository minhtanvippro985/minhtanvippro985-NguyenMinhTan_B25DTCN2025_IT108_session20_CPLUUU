#include <stdio.h>
#include <string.h>

struct sinhvieninfo {
    char name[50];
    int age;
    int id;
    char phoneNumber[99];
};

int main() {
    struct sinhvieninfo danhsach[50]; 
    int count = 5;                    
    int i, j;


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
// base
    printf("\n--- DANH SACH SINH VIEN BAN DAU ---\n");
    for (i = 0; i < count; i++) {
        printf("ID: %d\n", danhsach[i].id);
        printf("Ten: %s\n", danhsach[i].name);
        printf("Tuoi: %d\n", danhsach[i].age);
        printf("So dien thoai: %s\n\n", danhsach[i].phoneNumber);
    }

    // ====== Them ======
    if (count < 50) {
        struct sinhvieninfo svMoi;
        printf("\n--- NHAP SINH VIEN MOI ---\n");

        printf("Ten: ");
        fgets(svMoi.name, sizeof(svMoi.name), stdin);
        svMoi.name[strcspn(svMoi.name, "\n")] = '\0';

        printf("Tuoi: ");
        scanf("%d", &svMoi.age);
        getchar();

        printf("So dien thoai: ");
        fgets(svMoi.phoneNumber, sizeof(svMoi.phoneNumber), stdin);
        svMoi.phoneNumber[strcspn(svMoi.phoneNumber, "\n")] = '\0';

        svMoi.id = count + 1;
        danhsach[count] = svMoi;
        count++;
    }

    // ====== Xoa sinh vien theo ID ======
    int idXoa, found = 0;
    printf("\nNhap ID sinh vien can xoa: ");
    scanf("%d", &idXoa);
    getchar();

    for (i = 0; i < count; i++) {
        if (danhsach[i].id == idXoa) {
            found = 1;
            // dich chuyen len 1 vi tri
            for (j = i; j < count - 1; j++) {
                danhsach[j] = danhsach[j + 1];
                danhsach[j].id = j + 1;
            }
            count--;
            printf("Da xoa sinh vien co ID %d.\n", idXoa);
            break;
        }
    }
    if (!found) {
        printf("Khong tim thay sinh vien co ID %d.\n", idXoa);
    }

    // ====== Chen sinh vien vao vi tri bat ky ======
    if (count < 50) {
        int pos;
        struct sinhvieninfo svChen;
        printf("\nNhap vi tri can chen (0 -> %d): ", count);
        scanf("%d", &pos);
        getchar();

        if (pos < 0 || pos > count) {
            printf("Vi tri khong hop le!\n");
        } else {
            printf("Nhap ten sinh vien chen: ");
            fgets(svChen.name, sizeof(svChen.name), stdin);
            svChen.name[strcspn(svChen.name, "\n")] = '\0';

            printf("Nhap tuoi sinh vien chen: ");
            scanf("%d", &svChen.age);
            getchar();

            printf("Nhap so dien thoai sinh vien chen: ");
            fgets(svChen.phoneNumber, sizeof(svChen.phoneNumber), stdin);
            svChen.phoneNumber[strcspn(svChen.phoneNumber, "\n")] = '\0';

            for (i = count; i > pos; i--) {
                danhsach[i] = danhsach[i - 1];
            }

            svChen.id = pos + 1;
            danhsach[pos] = svChen;
            count++;

            // cap nhat ID phia sau
            for (i = pos + 1; i < count; i++) {
                danhsach[i].id = i + 1;
            }
        }
    }

    // updatwd
    printf("\n--- DANH SACH SINH VIEN SAU KHI CAP NHAT ---\n");
    for (i = 0; i < count; i++) {
        printf("ID: %d\n", danhsach[i].id);
        printf("Ten: %s\n", danhsach[i].name);
        printf("Tuoi: %d\n", danhsach[i].age);
        printf("So dien thoai: %s\n\n", danhsach[i].phoneNumber);
    }

    return 0;
}
