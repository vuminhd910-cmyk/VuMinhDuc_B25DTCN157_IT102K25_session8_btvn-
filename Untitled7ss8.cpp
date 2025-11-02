#include <stdio.h>
#include<math.h>


int main(){
	int n;
    int a[120];

    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        while (1) { 
            printf("Nhap phan tu thu %d: ", i + 1);
            scanf("%d", &a[i]);
            if (a[i] % 2 != 0) {
                break;
            } else {
                printf("Gia tri nhap vao phai la so le! Vui long nhap lai.\n");
            }
        }
    }

    printf("\nMang cac so le vua nhap la: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }


}

