#include <stdio.h>
#include<math.h>


int main(){
	int a[5] = {1,2,3,4,5};

         printf("Mang ban dau: ");
    for (int i = 0; i < 5; i++) {
                printf("%d ", a[i]);
}
    for (int i = 0; i < 5; i++) {
               if (a[i] % 2 == 0) {
                a[i] += 3; 
                  } else {
                   a[i] += 2;
        }
    }
              printf("\nSau khi thay doi: ");
    for (int i = 0; i < 5; i++) {
                 printf("%d ", a[i]);
    }   



}

