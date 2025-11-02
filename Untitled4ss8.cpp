#include <stdio.h>
int main(){
	int n ; 
	int arr[n];
	do{
		printf("nhap so phan tu cua mang :");
		scanf("%d",&n);
		if(n<0 || n>100){
			printf("nhap lai so phan tu cua mang\n"); 
		} 
	} while(n<0 || n>100);
	for(int i=0 ; i<n; i++){
		printf("nhap phan tu arr[%d]\n",i);
		scanf("%d",&arr[i]);
		 
	}
} 

