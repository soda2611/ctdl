/*
Bài toán: Tìm vị trí xuất hiện của phần tử có giá trị x trên danh sách đặc a
- Tập dữ liệu được lưu trữ là dẫy số a[1], a[2], ... , a[n]
    int a[N];
- Khóa cần tìm là x
    int x;
*/

#include <stdio.h>
using namespace std;

int linearSearch(int arr[], int n, int k)
{
    int i = 0;
    arr[n] = k;
    while (arr[i] != k)
    {
        i++;
    }

    if (i < n)
    {
        return i;
    }
    return -1;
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

    idx = linearSearch(arr, n, x);

    if (idx == -1)
    {
        printf("Khong tim thay phan tu '%d' trong mang\n", x);
    }
    else
    {
        printf("Phan tu '%d' xuat hien tai index = %d\n", x, idx);
    }

    return 0;
}