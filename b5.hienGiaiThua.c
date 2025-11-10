#include <stdio.h>

long long gT(int n){
	long long gT =1;
	for(int i=1;i<=n;i++){
	
	gT*=i;
}
return gT;
}
int main(){
	int n;
	printf("nhap n :");
	scanf("%d",&n);
	printf("%lld",gT(n));
	
}
