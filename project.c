#include <stdio.h>
#include <string.h>

#define MAX_ACCOUNT 100

struct Account {
    char accountId[20];
    char fullName[50];
    char phone[15];
    double balance;
    int status;
};

struct Account accountList[MAX_ACCOUNT] = {		// Danh sach tai khoan
    {"1", "Nguyen Van A", "0385938494", 500.000, 1},
    {"2", "Nguyen Van B", "0983495876", 400.000, 1},
    {"3", "Nguyen Van C", "0978746793", 0.000, 0},
    {"4", "Tran Van D", "0912345678", 1500.000, 1},
    {"5", "Le Thi E", "0905123456", 2300.000, 1},
    {"6", "Pham Van F", "0987654321", 120.000, 1},
    {"7", "Hoang Thi G", "0932456789", 340.000, 1},
    {"8", "Dang Van H", "0923456789", 760.000, 1},
    {"9", "Bui Thi I", "0945678123", 540.000, 1},
    {"10", "Dao Van K", "0919785643", 1200.000, 1},
    {"11", "Vu Thi L", "0931234567", 990.000, 1},
    {"12", "Trinh Van M", "0962345678", 3500.000, 1},
    {"13", "Phan Thi N", "0978765432", 100.000, 0},
    {"14", "Vo Van O", "0913456782", 890.000, 1},
    {"15", "Ngo Thi P", "0952346789", 440.000, 1},
    {"16", "Ly Van Q", "0981122334", 210.000, 1},
    {"17", "Duong Thi R", "0935544332", 530.000, 1},
    {"18", "Chu Van S", "0907788996", 760.000, 0},
    {"19", "Mai Thi T", "0946677885", 150.000, 1},
    {"20", "Do Van U", "0939988776", 280.000, 1},
    {"21", "Luong Thi V", "0972233445", 830.000, 1},
    {"22", "La Van W", "0903344556", 600.000, 1},
    {"23", "Ton Thi X", "0915566778", 720.000, 1},
    {"24", "Duong Van Y", "0934433221", 190.000, 0},
    {"25", "Vuong Thi Z", "0956677889", 890.000, 1},
    {"26", "Phung Van AA", "0941122334", 770.000, 1},
    {"27", "Bao Thi AB", "0988877665", 1100.000, 1},
    {"28", "Quach Van AC", "0912233445", 640.000, 1},
    {"29", "Ta Thi AD", "0925566778", 540.000, 1},
    {"30", "Trieu Van AE", "0966677889", 3000.000, 1}
};
int accountSize = 30;

// Nguyen mau ham
void printMenu();
void addAccount();
void updateInfor();
void lockAccount();
void findAccount();
void showAccPaginate();
void sortAccounts();

int main() {
    int choice;

    while (1) {
        printMenu();
        printf("Nhap lua chon cua ban: ");
        scanf("%d", &choice);
        getchar(); 

        switch (choice) {
            case 1:
                addAccount();
                break;
            case 2:
                updateInfor();
                break;
            case 3:
            	lockAccount();
            	break;
            case 4:
            	findAccount();
            	break;
            case 5:
            	showAccPaginate();
            	break;
            case 6:
            	sortAccounts();
            	break;
            case 9:
                printf("Thoat chuong trinh!\n");
                return 0;
            default:
                printf("Lua chon khong hop le. Vui long chon lai (1-9).\n");
        }
    }
    return 0;
}

void printMenu() {
    printf("+--------------- Mini Banking System ---------------+\n");
    printf("|1. Them moi tai khoan                              |\n");
    printf("|2. Cap nhat thong tin                              |\n");
    printf("|3. Quan ly trang thai                              |\n");
    printf("|4. Tra cuu                                         |\n");
    printf("|5. Danh sach                                       |\n");
    printf("|6. Sap xep danh sach                               |\n");
    printf("|7. Giao dich chuyen khoan                          |\n");
    printf("|8. Lich su giao dich                               |\n");
    printf("|9. Thoat chuong trinh                              |\n");
    printf("+---------------------------------------------------+\n");
}

// Them moi tai khoan
void addAccount() {		
    if (accountSize >= MAX_ACCOUNT) {	//kiem tra mang day hay ch
        printf("Danh sach da day, khong the them!\n");
        return;
    }


    while (1) {
        printf("Nhap Ma ID: ");
        fgets(accountList[accountSize].accountId, sizeof(accountList[accountSize].accountId), stdin);
        accountList[accountSize].accountId[strcspn(accountList[accountSize].accountId, "\n")] = '\0';

        if (strlen(accountList[accountSize].accountId) == 0) {
            printf("Vui long nhap ID !!!\n");
            continue;
        }

        int exist = 0;	//kiem tra ton tai
        for (int i = 0; i < accountSize; i++) {
            if (strcmp(accountList[accountSize].accountId, accountList[i].accountId) == 0) {
                exist = 1;
                break;
            }
        }
        if (exist) {
            printf("Ma ID da ton tai - Vui long nhap lai!!!\n");
            continue;
        }
        break;
    }

    while (1) {
        printf("Nhap Ho va Ten: ");
        fgets(accountList[accountSize].fullName, sizeof(accountList[accountSize].fullName), stdin);
        accountList[accountSize].fullName[strcspn(accountList[accountSize].fullName, "\n")] = '\0';
		// Kiem tra rong
        if (strlen(accountList[accountSize].fullName) == 0) {
            printf("Ho va ten khong duoc rong!!!\n");
            continue;
        }
        break;
    }

    while (1) {
        printf("Nhap SDT: ");
        fgets(accountList[accountSize].phone, sizeof(accountList[accountSize].phone), stdin);
        accountList[accountSize].phone[strcspn(accountList[accountSize].phone, "\n")] = '\0';

        if (strlen(accountList[accountSize].phone) < 10) { // nhap sdt tren 10 so
            printf("SDT khong hop le!\n");
            continue;
        }
        break;
    }

    accountList[accountSize].balance = 0;	//them tai khoan so du mac dinh = 0
    accountList[accountSize].status = 1;
    accountSize++;

    printf("Da them thanh cong !!!\n");
}

// Cap nhat thong tin
void updateInfor() {
    char id[20];
    int found = -1;

    while (1) {
        printf("Nhap Ma ID can cap nhat: ");
        fgets(id, sizeof(id), stdin);
        id[strcspn(id, "\n")] = '\0';

        for (int i = 0; i < accountSize; i++) {
            if (strcmp(id, accountList[i].accountId) == 0) {
                found = i;
                break;
            }
        }

        if (found == -1) {
            printf("Khong tim thay tai khoan!!!\n");
            continue;
        }
        break;
    }
    printf("\n+-------------------------------- Thong tin hien tai --------------------------------+\n");
	printf("\n+----------+------------------------------+----------+--------------------+----------+\n");
	printf("|%-10s|%-30s|%-10s|%-20s|%-10s|\n","Ma ID","Ho va Ten","SDT","So du tai khoan","Trang thai");
	printf("+----------+------------------------------+----------+--------------------+----------+\n");
	printf("|%-10s|%-30s|%-10s|%-20.2f|%-10d|\n",accountList[found].accountId,accountList[found].fullName,accountList[found].phone,accountList[found].balance,accountList[found].status);
	printf("+----------+------------------------------+----------+--------------------+----------+\n");

    while (1) {
        printf("Nhap Ho va Ten: ");
        fgets(accountList[accountSize].fullName, sizeof(accountList[accountSize].fullName), stdin);
        accountList[accountSize].fullName[strcspn(accountList[accountSize].fullName, "\n")] = '\0';

        if (strlen(accountList[accountSize].fullName) == 0) {
            break;
        }
    }
	while (1) {
        printf("Nhap SDT moi: ");
        fgets(accountList[found].phone, sizeof(accountList[found].phone), stdin);
        accountList[found].phone[strcspn(accountList[found].phone, "\n")] = '\0';
		// Kiem tra sdt co hop le kh
        if (strlen(accountList[found].phone) < 10) {
            printf("SDT khong hop le!\n");
            continue;
        }
        break;
    	int duplicate = 0;	// Kiem tra trung lap
        for (int i = 0; i < accountSize; i++) {
            if (strcmp(accountList[accountSize].phone, accountList[i].phone) == 0) {
                duplicate = 1;
                break;
            }
        
        if (duplicate == 1) {
        	printf("Sdt bi trung - Vui long nhap lai!!!\n");
        	continue;
        }
     	break;
		}
		
    }
    printf("Cap nhat thanh cong !!!\n");
	
}

// Khoa tai khoan
void lockAccount(){
	char id[20];
    int found = -1;

    while (1) {
        printf("Nhap Ma ID can khoa: ");
        fgets(id, sizeof(id), stdin);
        id[strcspn(id, "\n")] = '\0';

        for (int i = 0; i < accountSize; i++) {
            if (strcmp(id, accountList[i].accountId) == 0) {
                found = i;
                break;
            }
        }

        if (found == -1) {
            printf("Khong tim thay tai khoan!!!\n");
            continue;
        }
        break;
        if (found == 0) {
            printf("Ma ID khong ton tai - Vui long nhap lai!!!\n");
            continue;
        }
        break;
    }

    printf("\n+-------------------------------- Thong tin hien tai --------------------------------+\n");
	printf("\n+----------+------------------------------+----------+--------------------+----------+\n");
	printf("|%-10s|%-30s|%-10s|%-20s|%-10s|\n","Ma ID","Ho va Ten","SDT","So du tai khoan","Trang thai");
	printf("+----------+------------------------------+----------+--------------------+----------+\n");
	printf("|%-10s|%-30s|%-10s|%-20.2f|%-10d|\n",accountList[found].accountId,accountList[found].fullName,accountList[found].phone,accountList[found].balance,accountList[found].status);
	printf("+----------+------------------------------+----------+--------------------+----------+\n");
	
	char confirm; // xac nhan muon khoa hay khong
	printf("Xac nhan khoa(Y/N)?: ");
    scanf("%c", &confirm);
    getchar();
    if (confirm == 'Y' || confirm == 'y') {
        accountList[found].status = 0;
        printf("Khoa tai khoan thanh cong!!!\n");
    }else if (confirm == 'N' || confirm == 'n'){
        printf("Huy thao tac.\n");
    }else{
    	printf("Sai cu phap - Vui long nhap lai!\n");
	}
}

// Tim tai khoan
void findAccount(){
    char id[20], name[50];
    int found = -1;

    printf("Nhap ID: ");
    fgets(id, sizeof(id), stdin);
    id[strcspn(id, "\n")] = '\0';

    printf("Nhap Ho Ten: ");
    fgets(name, sizeof(name), stdin);
    name[strcspn(name, "\n")] = '\0';

    if (strlen(id) == 0 && strlen(name) == 0) {
        printf("Ban phai nhap ID hoac Ten!\n");
        return;
    }

    // Tim bang Id
    if (strlen(id) > 0) {
        for (int i = 0; i < accountSize; i++) {
            if (strcmp(id, accountList[i].accountId) == 0) {
                found = i;
                break;
            }
        }
    }

    // Khong co Id thi tim theo ten
    if (found == -1 && strlen(name) > 0) {
        for (int i = 0; i < accountSize; i++) {
            if (strcmp(name, accountList[i].fullName) == 0) {
                found = i;
                break;
            }
        }
    }
	if(!found){
		printf("Khong tim thay tai khoan\n");
	}
    printf("\n+-------------------------------- Thong tin hien tai --------------------------------+\n");
	printf("\n+----------+------------------------------+----------+--------------------+----------+\n");
	printf("|%-10s|%-30s|%-10s|%-20s|%-10s|\n","Ma ID","Ho va Ten","SDT","So du tai khoan","Trang thai");
    
	for (int i = 0; i < accountSize; i++) {
        int match = 0;
        if (strlen(id) > 0 && strcmp(id, accountList[i].accountId) == 0) {
            match = 1;
        }
        if (strlen(name) > 0) {
            char nameLower[50];
            char searchLower[50];

            // Chuyen ve chu thuong so sanh
            for (int j = 0; j <= strlen(accountList[i].fullName); j++)
                nameLower[j] = tolower(accountList[i].fullName[j]);
            for (int j = 0; j <= strlen(name); j++)
                searchLower[j] = tolower(name[j]);
            if (strstr(nameLower, searchLower) != NULL) {
                match = 1;
            }
        }
		if (match){
			printf("+----------+------------------------------+----------+--------------------+----------+\n");
			printf("|%-10s|%-30s|%-10s|%-20.2f|%-10d|\n",accountList[i].accountId,accountList[i].fullName,accountList[i].phone,accountList[i].balance,accountList[i].status);
			printf("+----------+------------------------------+----------+--------------------+----------+\n");
		}
	}
}
// Hien thi danh sach tai khoan
void showAccPaginate(){
	int page_number = 1;
    int page_size =10;
    // Tinh tong so trang
    int kq = accountSize/page_size;
    int total_pages = (accountSize % page_size == 0)? kq : kq+1; 
    
	while (1) {
    	printf("Moi ban chon so trang can xem (1-%d) : ", total_pages);
    	scanf("%d", &page_number);
    	// kiem tra dieu kien

    	// Tinh vi tri bat dau va ket thuc
    	int start = (page_number-1)*page_size;
    	int end = start + page_size;
		printf("\n+-------------------------------- Thong tin hien tai --------------------------------+\n");
		printf("\n+----------+------------------------------+----------+--------------------+----------+\n");
		printf("|%-10s|%-30s|%-10s|%-20s|%-10s|\n","Ma ID","Ho va Ten","SDT","So du tai khoan","Trang thai");
    	for (int i = start; i < end && i < accountSize; i++) {
    		printf("|%-10s|%-30s|%-10s|%-20.2f|%-10d|\n",accountList[i].accountId,accountList[i].fullName,accountList[i].phone,accountList[i].balance,accountList[i].status);
    	}
    	printf("+----------+------------------------------+----------+--------------------+----------+\n");
    	fflush(stdin);
    	printf("Ban co muon thoat hay ko (y/n): ");
    	char ch = getchar();
    	if (ch == 'y' || ch == 'Y') {
        	break;
		}
	}
}
// Sap xep tai khoan
void sortAccounts(){
    if (accountSize == 0) {
        printf("Khong co du lieu de sap xep!\n");
        return;
    }
	// 2 lua chon
    int choice;
    printf("1. Sap xep theo so du (giam dan)\n");
    printf("2. Sap xep theo ten (A-Z)\n");
    printf("Nhap lua chon: ");
    scanf("%d", &choice);
    getchar();

    switch (choice) {
    	case 1:
            for (int i = 0; i < accountSize - 1; i++) {
                for (int j = i + 1; j < accountSize; j++) {
                    if (accountList[i].balance < accountList[j].balance) {
                    	struct Account tmp = accountList[i];
                        accountList[i] = accountList[j];
                        accountList[j] = tmp;
                    }
                }
            }
            printf("Da sap xep theo so du giam dan!\n");
            break;
        case 2:
            for (int i = 0; i < accountSize - 1; i++) {
                for (int j = i + 1; j < accountSize; j++) {
                    if (strcmp(accountList[i].fullName, accountList[j].fullName) > 0) {
                        struct Account tmp = accountList[i];
                        accountList[i] = accountList[j];
                        accountList[j] = tmp;
                    }
                }
            }
            printf("Da sap xep theo ten A-Z!\n");
            break;
    	default:
            printf("Lua chon khong hop le!\n");
            return;
    }
    printf("Da sap xep xong! Chon lua chon 5 de xem danh sach! \n");
}




