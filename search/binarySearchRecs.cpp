#include <stdio.h>
using namespace std;

int binarySearch(int arr[], int k, int l, int r)
{
    if (l > r)
    {
        return -1;
    }
    int m = (l + r) / 2;
    if (arr[m] == k)
    {
        return m;
    }
    if (arr[m] < k)
    {
        return binarySearch(arr, k, m + 1, r);
    }
    else
    {
        return binarySearch(arr, k, l, m - 1);
    }
}

int main()
{
    int x, n, idx;
    printf("Nhap so phan tu mang:\n");
    scanf("%d", n);

    int arr[n + 1];
    printf("Nhap cac phan tu trong mang: ");
    for (int i = 0; i < n; i++)
    {
        scanf("%d", arr[i]);
    }

    printf("Nhap phan tu can tim: ");
    scanf("%d", x);

    idx = binarySearch(arr, x, 0, n - 1);

    if (idx == -1)
    {
        printf("Khong tim thay phan tu '%d' trong mang\n", x);
    }
    else
    {
        printf("Phan tu '%d' xuat hien tai index = \n");
    }

    return 0;
}