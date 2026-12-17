/*
Bài toán: Tìm vị trí xuất hiện của phần tử có giá trị x trên danh sách đặc a
- Tập dữ liệu được lưu trữ là dẫy số a[1], a[2], ... , a[n]
    int a[N];
- Khóa cần tìm là x
    int x;
*/

#include <stdio.h>
using namespace std;

int binarySearch(int arr[], int n, int k)
{
    int l = 0;
    int r = n - 1;
    int m;

    while (l <= r)
    {
        m = (l + r) / 2;
        if (arr[m] == k)
            return m;
        if (arr[m] < k)
            l = m + 1;
        else
            r = m - 1;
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

    idx = binarySearch(arr, n, x);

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