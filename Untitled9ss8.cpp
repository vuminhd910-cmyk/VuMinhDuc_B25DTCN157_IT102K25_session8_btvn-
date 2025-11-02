#include <stdio.h>
#include<math.h>


int main(){
	int hang, cot;
    int a[150][150];
             printf("Nhap so hang: ");
             scanf("%d", &hang);
             printf("Nhap so cot: ");
             scanf("%d", &cot);
             printf("\nNhap cac phan tu trong ma tran:\n");
for (int i = 0; i < hang; i++) {
    for (int j = 0; j < cot; j++) {
              printf("a[%d][%d] = ", i, j);
               scanf("%d", &a[i][j]);
        }
    }
    printf("\nMa tran vua nhap:\n");
for (int i = 0; i < hang; i++) {
    for (int j = 0; j < cot; j++) {
               printf("%5d", a[i][j]);
        }
                     printf("\n");
    }
    printf("\nCac phan tu thuoc duong bien cua ma tran la:\n");
for (int i = 0; i < hang; i++) {
    for (int j = 0; j < cot; j++) {
          
                 if (i == 0 || i == hang - 1 || j == 0 || j == cot - 1) {
                      printf("%5d", a[i][j]);
                } else {
                  printf("     ");
            } 
        }
                           printf("\n");
    } 


}

