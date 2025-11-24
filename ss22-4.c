#include <stdio.h>
#include <string.h>

struct Date {
    int day;
    int month;
    int year;
};

struct Order {
    char orderID[20];
    char customerName[50];
    struct Date orderDate;
    double totalAmount;
    char status[20];
};

int totalOrder = 0;

void inputOrder(struct Order orders[]) {
    getchar();
    printf("Nhap ma don hang: ");
    fgets(orders[totalOrder].orderID, sizeof(orders[totalOrder].orderID), stdin);

    printf("Nhap ten khach hang: ");
    fgets(orders[totalOrder].customerName, sizeof(orders[totalOrder].customerName), stdin);

    printf("Nhap ngay dat hang (ngay thang nam): ");
    scanf("%d %d %d", &orders[totalOrder].orderDate.day,
                      &orders[totalOrder].orderDate.month,
                      &orders[totalOrder].orderDate.year);

    printf("Nhap tong tien: ");
    scanf("%lf", &orders[totalOrder].totalAmount);

    getchar();
    printf("Nhap trang thai (Dang xu ly / Da giao / Huy): ");
    fgets(orders[totalOrder].status, sizeof(orders[totalOrder].status), stdin);

    totalOrder++;
    printf(">> Da them don hang thanh cong!\n");
}

void showOrders(struct Order orders[]) {
    if (totalOrder == 0) {
        printf("Danh sach rong!\n");
        return;
    }

    printf("\n===== DANH SACH DON HANG =====\n");
    for (int i = 0; i < totalOrder; i++) {
        printf("Ma don: %s", orders[i].orderID);
        printf("Khach hang: %s", orders[i].customerName);
        printf("Ngay dat hang: %d/%d/%d\n", 
                orders[i].orderDate.day,
                orders[i].orderDate.month,
                orders[i].orderDate.year);
        printf("Tong tien: %.2lf\n", orders[i].totalAmount);
        printf("Trang thai: %s", orders[i].status);
        printf("----------------------------\n");
    }
}

void updateStatus(struct Order orders[]) {
    if (totalOrder == 0) {
        printf("Danh sach rong, khong co don hang de cap nhat!\n");
        return;
    }

    getchar();
    char id[20];
    printf("Nhap ma don hang can cap nhat: ");
    fgets(id, sizeof(id), stdin);

    for (int i = 0; i < totalOrder; i++) {
        if (strcmp(orders[i].orderID, id) == 0) {
            printf("Nhap trang thai moi: ");
            fgets(orders[i].status, sizeof(orders[i].status), stdin);
            printf(">> Cap nhat trang thai thanh cong!\n");
            return;
        }
    }
    printf("Khong tim thay don hang!\n");
}

void deleteOrder(struct Order orders[]) {
    if (totalOrder == 0) {
        printf("Danh sach rong, khong co don hang de xoa!\n");
        return;
    }

    getchar();
    char id[20];
    printf("Nhap ma don hang can xoa: ");
    fgets(id, sizeof(id), stdin);

    int found = -1;
    for (int i = 0; i < totalOrder; i++) {
        if (strcmp(orders[i].orderID, id) == 0) {
            found = i;
            break;
        }
    }

    if (found == -1) {
        printf("Khong tim thay don hang!\n");
        return;
    }

    for (int i = found; i < totalOrder - 1; i++) {
        orders[i] = orders[i + 1];
    }

    totalOrder--;
    printf(">> Da xoa don hang thanh cong!\n");
}

void sortOrders(struct Order orders[]) {
    struct Order temp;

    for (int i = 0; i < totalOrder - 1; i++) {
        for (int j = i + 1; j < totalOrder; j++) {
            if (orders[i].totalAmount > orders[j].totalAmount) {
                temp = orders[i];
                orders[i] = orders[j];
                orders[j] = temp;
            }
        }
    }

    printf(">> Da sap xep don hang theo tong tien tang dan!\n");
}

void searchOrder(struct Order orders[]) {
    getchar();
    char id[20];
    printf("Nhap ma don hang can tim: ");
    fgets(id, sizeof(id), stdin);

    for (int i = 0; i < totalOrder; i++) {
        if (strcmp(orders[i].orderID, id) == 0) {
            printf(">> Da tim thay don hang:\n");
            printf("Ma don: %s", orders[i].orderID);
            printf("Khach hang: %s", orders[i].customerName);
            printf("Ngay dat hang: %d/%d/%d\n",
                    orders[i].orderDate.day,
                    orders[i].orderDate.month,
                    orders[i].orderDate.year);
            printf("Tong tien: %.2lf\n", orders[i].totalAmount);
            printf("Trang thai: %s", orders[i].status);
            return;
        }
    }
    printf("Khong tim thay don hang!\n");
}

int main() {
    struct Order orders[100];
    int choice;

    while (1) {
        printf("\n===== MENU QUAN LY DON HANG =====\n");
        printf("1. Nhap thong tin don hang\n");
        printf("2. Hien thi danh sach don hang\n");
        printf("3. Cap nhat trang thai don hang\n");
        printf("4. Xoa don hang theo ma\n");
        printf("5. Sap xep don hang theo tong tien\n");
        printf("6. Tim kiem don hang theo ma\n");
        printf("7. Thoat\n");
        printf("Moi ban chon: ");
        scanf("%d", &choice);

        switch (choice) {
		    case 1: {
		        inputOrder(orders);
		        break;
		    }
		    case 2: {
		        showOrders(orders);
		        break;
		    }
		    case 3: {
		        updateStatus(orders);
		        break;
		    }
		    case 4: {
		        deleteOrder(orders);
		        break;
		    }
		    case 5: {
		        sortOrders(orders);
		        break;
		    }
		    case 6: {
		        searchOrder(orders);
		        break;
		    }
		    case 7: {
		        printf("Thoat\n");
		        return 0;
		    }
		    default: {
		        printf("Lua chon khong hop le!\n");
		    }
		}
    }
    return 0;
}
