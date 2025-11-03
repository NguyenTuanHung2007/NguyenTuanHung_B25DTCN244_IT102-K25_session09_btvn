#include <stdio.h>

int main()
{
    int n, i;
    float sum, average;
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
    for (i = 0; i < n; i++)
    {
        sum += arrayInt[i];
    }
    average = sum / n;
    printf("Gia tri trung binh cua cac phan tu la: %.2f", average);
}