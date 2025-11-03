#include <stdio.h>

int main()
{
    int n, i, j, max_count = 0;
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
    for (i = 0; i < n; i++) {
        int count = 0;
        for (j = 0; j < n; j++) {
            if (arrayInt[i] == arrayInt[j]) {
                count++;
            }
        }
        if (count > max_count) {
            max_count = count;
        }
    }
     printf("Cac phan tu xuat hien nhieu nhat la %d lan: ", max_count);
    for(i = 0; i < n; i++){
        int count = 0;
        int flag = 0;
        for(j = 0; j < n; j++){
            if(arrayInt[j] == arrayInt[i]){
                count++;
            }
        }
        for(j = 0; j < i; j++){
            if(arrayInt[i] == arrayInt[j]){
                flag = 1;
                break;
            }
        }
        if(!flag && count == max_count){
            printf(" %d ", arrayInt[i]);
        }
    }
}