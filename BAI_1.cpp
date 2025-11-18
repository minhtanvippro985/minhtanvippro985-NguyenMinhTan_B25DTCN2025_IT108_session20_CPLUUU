#include<stdio.h>


struct sinhvieninfo {
	char name[50];
    int age;
    char phoneNumber[10];
};


int main(){
	struct sinhvieninfo sinhvien_01  = {"Nguyen Van A", 18 , "090476543"};
	printf("Ten sinh vien la %s \n Tuoi cua sinh vien la %d \n so dien thoai cua sinh vien la %s \n \n  ",sinhvien_01.name,sinhvien_01.age,sinhvien_01.phoneNumber);
	return 0;
}