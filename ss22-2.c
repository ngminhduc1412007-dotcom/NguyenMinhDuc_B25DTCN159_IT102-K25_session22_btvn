#include <stdio.h>
#include <string.h>

struct Contact{
	char name[50];
	char phoneNumber[15];
	char email[50];
};

int totalContact = 0;

void addNewContact(struct Contact contact[]){
	getchar();
	printf ("Nhap ten lien he: ");
	fgets(contact[totalContact].name, sizeof(contact[totalContact].name),stdin);
	printf ("Nhap so dien thoai: ");
	fgets(contact[totalContact].phoneNumber, sizeof(contact[totalContact].phoneNumber),stdin);
	printf ("Nhap email: ");
	fgets(contact[totalContact].email, sizeof(contact[totalContact].email), stdin);
	totalContact++;
}

void showAllContact(struct Contact contact[]){
	if (totalContact == 0){
        printf("Khong co thong tin lien he nao");
        return;
    }
    for (int i =0; i<totalContact; i++){
    	printf ("Danh ba cua ban:\n");
    	printf ("Ten lien he la: %s\n", contact[i].name);
    	printf ("So dien thoai lien he la: %s\n", contact[i].phoneNumber);
    	printf ("Email lien he la: %s\n", contact[i].email);
	}
}

void searchContactByName(struct Contact contact[]){
	if (totalContact == 0){
        printf("Khong co thong tin sinh vien nao\n");
        return;
    }
    char searchContact[50];
    int found = 0;
    printf ("Nhap ten lien he muon tim: ");
    fgets(searchContact, sizeof(searchContact), stdin);
    for (int i = 0; i< totalContact; i++){
    	if (strstr(contact[i].name, searchContact)!=NULL){
    		printf ("Da tim thay thong tin lien he: \n");
    		printf ("Ten lien he la: %s\n", contact[i].name);
    		printf ("So dien thoai lien he la: %s\n", contact[i].phoneNumber);
    		printf ("Email lien he la: %s\n", contact[i].email);
    		found =1;
		}
	}
	if (!found){
		printf ("Khong tim thay thong tin lien he");
	}
}

void deleteContactByName(struct Contact contact[]){
	if (totalContact == 0){
        printf("Khong co thong tin sinh vien nao\n");
        return;
    }
    char deleteContact[50];
    int found = -1;
    printf ("Nhap tne lien he muon xoa: ");
    fgets (deleteContact, sizeof(deleteContact), stdin);
    for (int i = 0; i<totalContact; i++){
    	if (strstr(contact[i].name, deleteContact) != NULL){
            found = i;
            break;
        }
	}
	if (found == -1){
        printf("Khong tim thay lien he de xoa!\n");
        return;
    }
}

int main(){
	struct Contact contact[100];
	int choice;
	
	while(1){
		printf ("----------MENU----------\n");
		printf ("1. Them lien he moi\n");
		printf ("2. Hien thi tat ca lien he\n");
		printf ("3. Tim kiem theo ten\n");
		printf ("4. Xoa lien he theo ten\n");
		printf ("5. Thoat\n");
		printf ("Vui long nhap lua chon cua ban: ");
		scanf ("%d", &choice);
		switch(choice){
			case 1:{
				addNewContact(contact);
				break;
			}
			case 2:{
				showAllContact(contact);
				break;
			}
			case 3:{
				searchContactByName(contact);
				break;
			}
			case 4:{
				deleteContactByName(contact);
				break;
			}
			case 5:{
				printf ("Thoat");
				break;
			}
			default:{
				printf ("Lua chon khong hop le");
				break;
			}
		}
	}
	return 0;
}
