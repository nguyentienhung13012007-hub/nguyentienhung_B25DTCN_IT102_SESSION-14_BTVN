#include <stdio.h>
#include <math.h>
int sum(int x,int y);
	int sum(int x,int y){
		return x+y;
	}

int main(){
	int a,b,tong;

	printf("nhap a: ");
	scanf("%d",&a);
	printf("nhap b: ");
	scanf("%d",&b);
		tong=sum(a,b);
		printf("tong 2 so : %d",tong);
	return 0;
}

	


