#include<stdio.h>
#include<math.h>
#include<string.h> 
struct Car{
	char model[50];
	int year;
	float price;
};
int main(){
	struct Car myCar;
	strcpy(myCar.model,"Toyota");
	myCar.year=2000;
	myCar.price=100000000;
	
	printf("\n--------------Thong tin xe------------\n");
	printf("Model:%s\n",myCar.model);
	printf("Nam san xuat:%d\n",myCar.year);
	printf("Gia:%.2f VND\n",myCar.price);
	
	return 0;

}

