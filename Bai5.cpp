#include<stdio.h>
#include<math.h>
#include<string.h>
#include<stdlib.h>
struct Product{
	char name[50];
	float price;
	int quantity;
};
int main(){
	struct Product products[5];
	float value=0;
	for(int i=0;i<5;i++){
		printf("Nhap thong tin san pham %d\n",i+1);
		printf("Ten san pham :");
		fgets(products[i].name,sizeof(products[i].name),stdin);
		products[i].name[strcspn(products[i].name,"\n")]='\0';
		printf("Gia san pham :");
		scanf("%f",&products[i].price);
		
		printf("So luong san pham :");
		scanf("%d",&products[i].quantity);
		getchar();
		printf("\n");
	}
	for(int i=0;i<5;i++){
		value+=products[i].price*products[i].quantity;
	}
	printf("\nTong gia tri tat ca san pham: %.2f\n",value);
	

}

