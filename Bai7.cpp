#include <stdio.h>
#include <string.h>
#include<stdlib.h>
struct Book {
    char id[20];
    char title[100];
    char author[50];
    float price;
    char category[50];
};

void printBook(struct Book b) {
    printf("Ma sach: %s", b.id);
    printf("Ten sach: %s", b.title);
    printf("Tac gia: %s", b.author);
    printf("Gia: %.2f\n", b.price);
    printf("The loai: %s", b.category);
    printf("-------------------------\n");
}

void display(struct Book books[], int n) {
    if (n == 0) {
        printf("Danh sach rong!\n");
        return;
    }
    for (int i = 0; i < n; i++) {
        printf("Sach %d:\n", i + 1);
        printBook(books[i]);
    }
}
void insert(struct Book books[], int *n, int pos) {
    if (pos < 0 || pos > *n) {
        printf("Vi tri khong hop le!\n");
        return;
    }

    for (int i = *n; i > pos; i--) {
        books[i] = books[i - 1];
    }

    printf("Nhap thong tin sach moi:\n");
    fflush(stdin);
    printf("Ma sach: ");
	fgets(books[pos].id, sizeof(books[pos].id), stdin);
    printf("Ten sach: ");
	fgets(books[pos].title, sizeof(books[pos].title), stdin);
    printf("Tac gia: ");
	fgets(books[pos].author, sizeof(books[pos].author), stdin);
    printf("Gia sach: ");
	scanf("%f", &books[pos].price);
	getchar();
    printf("The loai: ");
	fgets(books[pos].category, sizeof(books[pos].category), stdin);

    (*n)++;
    printf("Them thanh cong!\n");
}

void deleteById(struct Book books[], int *n, char id[]) {
    for (int i = 0; i < *n; i++) {
        if (strcmp(books[i].id, id) == 0) {
            for (int j = i; j < *n - 1; j++) {
                books[j] = books[j + 1];
            }
            (*n)--;
            printf("Xoa thanh cong!\n");
            return;
        }
    }
    printf("Khong tim thay ma sach!\n");
}

void updateById(struct Book books[], int n, char id[]) {
    for (int i = 0; i < n; i++) {
        if (strcmp(books[i].id, id) == 0) {
            printf("Cap nhat thong tin sach:\n");
            fflush(stdin);
            printf("Ten sach: ");
			fgets(books[i].title, sizeof(books[i].title), stdin);
            printf("Tac gia: ");
			fgets(books[i].author, sizeof(books[i].author), stdin);
            printf("Gia sach: ");
			scanf("%f", &books[i].price);
			getchar();
            printf("The loai: ");
			fgets(books[i].category, sizeof(books[i].category), stdin);
            printf("Cap nhat thanh cong!\n");
            return;
        }
    }
    printf("Khong tim thay ma sach!\n");
}

void sortByPrice(struct Book books[], int n, int ascending) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if ((ascending && books[i].price > books[j].price) ||
                (!ascending && books[i].price < books[j].price)) {
                struct Book temp = books[i];
                books[i] = books[j];
                books[j] = temp;
            }
        }
    }
    printf("Sap xep thanh cong!\n");
}

void searchByName(struct Book books[], int n, char name[]) {
    for (int i = 0; i < n; i++) {
        if (strstr(books[i].title, name) != NULL) {
            printBook(books[i]);
            return;
        }
    }
    printf("Khong tim thay sach!\n");
}

int main() {
    struct Book books[100];
    int n = 0;
    int choice;

    do {
        printf("\n====== MENU ======\n");
        printf("1. Nhap so luong va thong tin sach\n");
        printf("2. Hien thi thong tin sach\n");
        printf("3. Them sach vao vi tri\n");
        printf("4. Xoa sach theo ma\n");
        printf("5. Cap nhat thong tin sach theo ma\n");
        printf("6. Sap xep sach theo gia (tang/giam)\n");
        printf("7. Tim kiem sach theo ten\n");
        printf("8. Thoat\n");
        printf("Lua chon cua ban: ");
        scanf("%d", &choice);
        getchar();

        switch (choice) {
            case 1: {
                printf("Nhap so luong sach: ");
                scanf("%d", &n);
                getchar();
                for (int i = 0; i < n; i++) {
                    printf("Nhap thong tin sach %d:\n", i + 1);
                    printf("Ma sach: ");
					fgets(books[i].id, sizeof(books[i].id), stdin);
                    printf("Ten sach: ");
					fgets(books[i].title, sizeof(books[i].title), stdin);
                    printf("Tac gia: ");
					fgets(books[i].author, sizeof(books[i].author), stdin);
                    printf("Gia sach: ");
					scanf("%f", &books[i].price);
					getchar();
                    printf("The loai: ");
					fgets(books[i].category, sizeof(books[i].category), stdin);
                }
                break;
            }

            case 2:
                display(books, n);
                break;

            case 3: {
                int pos;
                printf("Nhap vi tri can them: ");
                scanf("%d", &pos);
                getchar();
                insert(books, &n, pos);
                break;
            }

            case 4: {
                char id[20];
                printf("Nhap ma sach can xoa: ");
                fgets(id, sizeof(id), stdin);
                deleteById(books, &n, id);
                break;
            }

            case 5: {
                char id[20];
                printf("Nhap ma sach can cap nhat: ");
                fgets(id, sizeof(id), stdin);
                updateById(books, n, id);
                break;
            }

            case 6: {
                int t;
                printf("1. Tang\n2. Giam\nChon: ");
                scanf("%d", &t);
				getchar();
                sortByPrice(books, n, t == 1);
                break;
            }

            case 7: {
                char name[100];
                printf("Nhap ten sach can tim: ");
                fgets(name, sizeof(name), stdin);
                searchByName(books, n, name);
                break;
            }

            case 8:
                printf("Thoat chuong trinh!\n");
                break;

            default:
                printf("Lua chon khong hop le!\n");
        }

    } while (choice != 8);

    return 0;
}

