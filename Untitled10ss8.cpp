#include <stdio.h>
#include<math.h>


int main(){
	int n, a[150];
    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        printf("Nhap phan tu thu %d: ", i + 1);
        scanf("%d", &a[i]);
    }
    printf("\nCac phan tu la so nguyen to trong mang: ");
    int nguyento = 0;
for (int i = 0; i < n; i++) {
        int x = a[i];
        int laNguyenTo = 1;
        if (x < 2) nguyento = 0;
        else {
            for (int j = 2; j <= sqrt(x); j++) {
                if (x % j == 0) {
                    nguyento = 0;
                    break;
                }
            }
        }
        if (nguyento) {
            printf("%d ", x);
            nguyento = 1;
        }
    }

    if (!nguyento)
        printf("Khong co so nguyen to nao trong mang.");


}
