#include <stdio.h>

int main()
{
    int n, i, countOdd = 0, countEven = 0;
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
    for(i = 0; i < n; i++){
        if(arrayInt[i] % 2 == 0){
            countEven++;
        }
        else{
            countOdd++;
        }
    }
    printf("Cac phan tu co so chan trong mang la: ");
    for (i = 0; i < 5; i++){
        if (arrayInt[i] % 2 == 0)
        {
            printf("%d ", arrayInt[i]);
            countEven++;
        }
    }
    printf("\nCac phan tu co so le trong mang la: ");
    for (i = 0; i < 5; i++){
        if (arrayInt[i] % 2 != 0)
        {
            printf("%d ", arrayInt[i]);
            countOdd++;
        }
    }
    printf("\nTrong mang co %d so chan va %d so le", countEven, countOdd);

}