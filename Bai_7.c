#include <stdio.h>

int main()
{
    int n, i, j, temp_num;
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
    i = 0;
    j = n - 1;
    while (i < j)
    {
        temp_num = arrayInt[i];
        arrayInt[i] = arrayInt[j];
        arrayInt[j] = temp_num;
        i++;
        j--;
    }
    printf("Mang sau khi dao nguoc la: ");
    for (i = 0; i < n; i++)
    {
        printf(" %d ", arrayInt[i]);
    }
}