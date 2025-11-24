#include<stdio.h>
#include<math.h>
#include<string.h>
#include<stdlib.h>
struct Book{
	char title[100];
	char author[50];
	float price;
};
int main(){
	struct Book books[3];
	for(int i=0;i<3;i++){
		system("cls");
		printf("Nhap ten cuon sach%d:",i+1);
		fgets(books[i].title,sizeof(books[i].title),stdin);
		books[i].title[strcspn(books[i].title,"\n")]='\0';
		printf("Nhap ten tac gia:");
		fgets(books[i].author,sizeof(books[i].author),stdin);
		books[i].author[strcspn(books[i].author,"\n")]='\0';
		printf("Nhap gia tien :");
		scanf("%f",&books[i].price);
		getchar();
	}
	printf("\n-------------------Thong tin sach------------------\n");
	for(int i=0;i<3;i++){
		printf("Sach %d:\n",i+1);
		printf("Ten:%s--",books[i].title);
		printf("Tac gia:%s--",books[i].author);
		printf("Gia:%.2fVND",books[i].price);
		printf("\n");
	}
	return 0;

}

