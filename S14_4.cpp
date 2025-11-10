#include<stdio.h>

void printArray(int arr[], int size){
	printf("Cac phan tu trong mang la: ");
	for(int i = 0; i<size; i++){
	    printf("%d ", arr[i]);
	}
	printf("\n");
}

int main(){
	int n, arr[100];
	printf("Nhap so luong phan tu: ");
	scanf("%d",&n);
	
	for(int i = 0; i<n; i++){
		printf("arr[%d] = ",i);
		scanf("%d",&arr[i]);
	}
	printArray(arr,n);
	
	return 0;
}

