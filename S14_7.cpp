#include<stdio.h>
#include<stdbool.h>

bool checkPrimeNumber(int n){
	if(n<2)
	return false;
	for(int i=2; i*i<=n; i++){
		if(n%i==0)
		return false;
	}
	return true;
}
int main(){
	int a;
	printf("Nhap mot so: ");
	scanf("%d",&a);
	if(checkPrimeNumber(a))
	printf("%d la so nguyen to",a);
	else 
	printf("%d khong la so nguyen to", a);
	return 0;
}
