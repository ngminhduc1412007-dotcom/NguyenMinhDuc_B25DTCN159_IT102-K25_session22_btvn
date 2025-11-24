#include <stdio.h>
#include <string.h>

struct Date {
    int day;
    int month;
    int year;
};

struct Student {
    char id[20];
    char fullName[50];
    struct Date birthday;
    char address[100];
    char phone[20];
};

int totalStudent = 0;

void inputStudent(struct Student sv[]) {
    getchar();  
    printf("Nhap ma sinh vien: ");
    fgets(sv[totalStudent].id, sizeof(sv[totalStudent].id), stdin);

    printf("Nhap ho va ten: ");
    fgets(sv[totalStudent].fullName, sizeof(sv[totalStudent].fullName), stdin);

    printf("Nhap ngay sinh (ngay thang nam): ");
    scanf("%d %d %d", &sv[totalStudent].birthday.day,
                      &sv[totalStudent].birthday.month,
                      &sv[totalStudent].birthday.year);

    getchar();
    printf("Nhap dia chi: ");
    fgets(sv[totalStudent].address, sizeof(sv[totalStudent].address), stdin);
    printf("Nhap so dien thoai: ");
    fgets(sv[totalStudent].phone, sizeof(sv[totalStudent].phone), stdin);
    totalStudent++;
    printf(">> Da them sinh vien thanh cong!\n");
}

void showStudent(struct Student sv[]) {
    if (totalStudent == 0) {
        printf("Khong co sinh vien nao!\n");
        return;
    }

    for (int i = 0; i < totalStudent; i++) {
        printf("Ma SV: %s", sv[i].id);
        printf("Ho ten: %s", sv[i].fullName);
        printf("Ngay sinh: %d/%d/%d\n",
               sv[i].birthday.day,
               sv[i].birthday.month,
               sv[i].birthday.year);
        printf("Dia chi: %s", sv[i].address);
        printf("Dien thoai: %s", sv[i].phone);
    }
}

void addStudent(struct Student sv[]) {
    inputStudent(sv);
}

void deleteStudent(struct Student sv[]) {
    if (totalStudent == 0) {
        printf("Khong co sinh vien de xoa!\n");
        return;
    }

    getchar();
    char deleteID[20];
    printf("Nhap ma sinh vien can xoa: ");
    fgets(deleteID, sizeof(deleteID), stdin);

    int found = -1;
    for (int i = 0; i < totalStudent; i++) {
        if (strcmp(sv[i].id, deleteID) == 0) {
            found = i;
            break;
        }
    }

    if (found == -1) {
        printf("Khong tim thay sinh vien!\n");
        return;
    }

    for (int i = found; i < totalStudent - 1; i++) {
        sv[i] = sv[i + 1];
    }

    totalStudent--;
    printf(">> Da xoa sinh vien thanh cong!\n");
}

void updateStudent(struct Student sv[]) {
    if (totalStudent == 0) {
        printf("Khong co sinh vien de cap nhat!\n");
        return;
    }

    getchar();
    char updateID[20];
    printf("Nhap ma sinh vien can cap nhat: ");
    fgets(updateID, sizeof(updateID), stdin);

    int found = -1;
    for (int i = 0; i < totalStudent; i++) {
        if (strcmp(sv[i].id, updateID) == 0) {
            found = i;
            break;
        }
    }

    if (found == -1) {
        printf("Khong tim thay sinh vien!\n");
        return;
    }

    printf("Nhap ho va ten moi: ");
    fgets(sv[found].fullName, sizeof(sv[found].fullName), stdin);

    printf("Nhap ngay sinh moi (ngay thang nam): ");
    scanf("%d %d %d", &sv[found].birthday.day,
                      &sv[found].birthday.month,
                      &sv[found].birthday.year);

    getchar();
    printf("Nhap dia chi moi: ");
    fgets(sv[found].address, sizeof(sv[found].address), stdin);

    printf("Nhap so dien thoai moi: ");
    fgets(sv[found].phone, sizeof(sv[found].phone), stdin);

    printf(">> Cap nhat thanh cong!\n");
}

void sortStudent(struct Student sv[]) {
    struct Student temp;

    for (int i = 0; i < totalStudent - 1; i++) {
        for (int j = i + 1; j < totalStudent; j++) {

            if (strcmp(sv[i].fullName, sv[j].fullName) > 0) {
                temp = sv[i];
                sv[i] = sv[j];
                sv[j] = temp;
            }
        }
    }
    printf(" Da sap xep sinh vien theo ten A-Z!\n");
}

void searchByID(struct Student sv[]) {
    getchar();
    char findID[20];
    printf("Nhap ma sinh vien can tim: ");
    fgets(findID, sizeof(findID), stdin);

    for (int i = 0; i < totalStudent; i++) {
        if (strcmp(sv[i].id, findID) == 0) {
            printf(">> Da tim thay sinh vien:\n");
            printf("Ma SV: %s", sv[i].id);
            printf("Ho ten: %s", sv[i].fullName);
            printf("Ngay sinh: %d/%d/%d\n",
                   sv[i].birthday.day,
                   sv[i].birthday.month,
                   sv[i].birthday.year);
            printf("Dia chi: %s", sv[i].address);
            printf("Dien thoai: %s", sv[i].phone);
            return;
        }
    }

    printf("Khong tim thay sinh vien!\n");
}

int main() {
    struct Student sv[100];
    int choice;

    while (1) {
        printf("\n===== MENU QUAN LY SINH VIEN =====\n");
        printf("1. Nhap thong tin sinh vien\n");
        printf("2. Hien thi danh sach sinh vien\n");
        printf("3. Them sinh vien vao cuoi danh sach\n");
        printf("4. Xoa sinh vien theo ma\n");
        printf("5. Cap nhat thong tin theo ma\n");
        printf("6. Sap xep theo ten A-Z\n");
        printf("7. Tim kiem theo ma sinh vien\n");
        printf("8. Thoat\n");
        printf("Moi ban chon: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:{
            	inputStudent(sv);
				break;
			}
            case 2:{
            	showStudent(sv);
				break;
			}
            case 3:{
            	addStudent(sv);
				break;
			}
            case 4:{
            	deleteStudent(sv);
				break;
			}
            case 5:{
            	updateStudent(sv);
				break;
			}
            case 6:{
            	sortStudent(sv);
				break;
			}
            case 7:{
            	searchByID(sv); 
				break;
			}
            case 8:
                printf("Thoat\n");
                return 0;
            default:
                printf("Lua chon khong hop le\n");
        }
    }
    return 0;
}
