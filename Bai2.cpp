#include<stdio.h>
#include<math.h>
#include<string.h>
struct Student{
	char name[50];
	int age;
	float grade;
};
int main(){
	struct Student student1;
	printf("Nhap vao ten hoc sinh:");
	fgets(student1.name,sizeof(student1.name),stdin);
	printf("Tuoi hoc sinh:");
	scanf("%d",&student1.age);
	printf("Diem trung binh :");
	scanf("%f",&student1.grade);
	
	
	printf("\n----------THONG TIN HOC SINH-----------------------\n");
	printf("Ho ten :%s",student1.name);
	printf("Tuoi:%d\n",student1.age);
	printf("Diem trung binh :%.2f\n",student1.grade);
	return 0;
}


