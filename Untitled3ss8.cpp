#include <stdio.h>
int main(){
	int number[5] ={19,11,13,15,23};
	int khongsochan; 
	for(int i=0; i<5; i++){
		if(number[i]%2 ==0){
			printf("%d\n",number[i]);
			khongsochan = 1; 
		} 
	} 
	if(khongsochan == 0){
		printf("\nmang khong chua so chan "); 
	} 
	
	} 

