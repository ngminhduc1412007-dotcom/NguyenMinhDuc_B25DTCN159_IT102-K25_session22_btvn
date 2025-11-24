#include <stdio.h>
#include <string.h>

struct Student {
    char name[50];
    int age;
    float grade;
};

int totalStudent = 0;

void addIn4Stu(struct Student student[]) {
    getchar(); 
    printf("Ten sinh vien: ");
    fgets(student[totalStudent].name, sizeof(student[totalStudent].name), stdin);
    printf("Tuoi: ");
    scanf("%d", &student[totalStudent].age);
    printf("Diem trung binh: ");
    scanf("%f", &student[totalStudent].grade);
    totalStudent++;
}

void printIn4Stu(struct Student student[]) {
    if (totalStudent == 0) {
        printf("Khong co thong tin sinh vien nao\n");
        return;
    }

    for (int i = 0; i < totalStudent; i++) {
        printf("\n--- Sinh vien %d ---\n", i + 1);
        printf("Ten: %s", student[i].name);
        printf("Tuoi: %d\n", student[i].age);
        printf("Diem trung binh: %.2f\n", student[i].grade);
    }
}

void calculateAvgPoint(struct Student student[]) {
    if (totalStudent == 0) {
        printf("Chua co du lieu de tinh diem trung binh!\n");
        return;
    }
    float totalGrade = 0;
    for (int i = 0; i < totalStudent; i++) {
        totalGrade += student[i].grade;
    }
    float avg = totalGrade / totalStudent;
    printf("Diem trung binh cua tat ca sinh vien la: %.2f\n", avg);
}

int main() {
    struct Student student[100];
    int choice;

    while(1){
        printf("\n--------------------MENU--------------------\n");
        printf("1. Nhap thong tin sinh vien\n");
        printf("2. Hien thi thong tin sinh vien\n");
        printf("3. Tinh diem trung binh cua tat ca sinh vien\n");
        printf("4. Thoat\n");
        printf("Moi ban nhap lua chon: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                addIn4Stu(student);
                break;

            case 2:
                printIn4Stu(student);
                break;

            case 3:
                calculateAvgPoint(student);
                break;

            case 4:
                printf("Thoat chuong trinh!\n");
                return 0;

            default:
                printf("Lua chon khong hop le!\n");
        }
    }
    return 0;
}
