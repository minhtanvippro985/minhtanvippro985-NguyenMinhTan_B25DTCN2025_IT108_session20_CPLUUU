#include<stdio.h>
#include <string.h>

struct sinhvieninfo {
	char name[50];
    int age;
    char phoneNumber[10];
};


int main(){
	struct sinhvieninfo sinhvientemplate;
	printf("nhap ten sinh vien 1  : ");
	
	fgets(sinhvientemplate.name , sizeof(sinhvientemplate.name),stdin);
	
	printf("\n \n nhap tuoi sinh vien 1 :  ");
	
	scanf("%d",&sinhvientemplate.age );
	getchar();
	
	
	printf("\n \n nhap so dien thoai cua sinh vien 1 : ");
	fgets(sinhvientemplate.phoneNumber , sizeof(sinhvientemplate.phoneNumber),stdin);
	
	
	//
	
	printf("\nSinh vien 1 ten la %s \n",sinhvientemplate.name );
	printf("sinh vien 1 hien nay dang %d tuoi\n ",sinhvientemplate.age);
	printf("so dien thoai cua sinh vien 1 la %s\n \n ",sinhvientemplate.phoneNumber);	
	//struct sinhvieninfo sinhvien_01  = {"Nguyen Van A", 18 , "090476543"};
	//printf("Ten sinh vien la %s \n Tuoi cua sinh vien la %d \n so dien thoai cua sinh vien la %s \n \n  ",sinhvien_01.name,sinhvien_01.age,sinhvien_01.phoneNumber);
	return 0;
}