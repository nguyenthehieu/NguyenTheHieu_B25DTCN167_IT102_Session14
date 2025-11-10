#include<stdio.h>
void maxNumber(int arr[], int n){
    int max = arr[0];
        for (int i = 1; i < n; i++) {
            if (arr[i] > max) 
				max = arr[i];
			}
			printf("So lon nhat la: %d\n", max);	
}
int main(){
	int arr[100], n;
	printf("Nhap so luong phan tu: ");
	scanf("%d",&n);
	
	for(int i = 0; i<n; i++){
		printf("arr[%d] = ",i);
		scanf("%d",&arr[i]);
	}
	maxNumber(arr,n);
	return 0;
}
