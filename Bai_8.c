#include <stdio.h>

int main()
{
    int n, i, j, sum = 0;
    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);
    if (n <= 0)
    {
        printf("So phan tu phai lon hon 0");
        return 1;
    }
    int arrayInt[n];
    for (i = 0; i < n; i++)
    {
        printf("Nhap arrayInt[%d]: ", i);
        scanf("%d", &arrayInt[i]);
    }
    printf("Cac so nguyen trong mang la: ");
    for (i = 0; i < n; i++) {
        int isPrime = 1;
        if (arrayInt[i] < 2) {
            isPrime = 0;
        }
        else {
            for(j = 2; j * j <= arrayInt[i]; j++){
                if(arrayInt[i] % j == 0){
                    isPrime = 0;
                    break;
                }
            }
        }
        if(isPrime){
            sum += arrayInt[i];
            printf(" %d ", arrayInt[i]);
        }
    }

    printf("\nTong cac phan tu la so nguyen to la: %d", sum);
}