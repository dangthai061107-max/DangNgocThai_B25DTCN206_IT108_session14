#include<stdio.h>

void sumElement(int a,int b){
	int sumElement = a + b;
	printf("tong cua %d va %d la: %d\n", a,b,sumElement);
} 
int main(){
	int x;
	int y;
	
	printf("nhap so thu nhat: ");
	scanf("%d", &x);
	printf("nhap so thu hai: ");
	scanf("%d", &y);
	
	sumElement(x , y); 
} 
