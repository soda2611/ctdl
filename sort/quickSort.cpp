/*
QUICKSORT

Ý tưởng:
- Chọn pivot
- Phân hoạch mảng thành { 1. Trước pivot < pivot
                          2. Sau pivot > pivot }
- Đệ qui cho 1 và 2

VD: 7   3   8   4   11   21   13   18   25
      < pivot      pivot      > pivot

*/

#include <iostream>
using namespace std;

void quickSort(int arr[], int l, int r) {
  if (l >= r) {
    return;
  }
  int pivot = arr[(l + r) / 2];
  int i = l;
  int j = r;
  while (i < j) {
    while (arr[i] < pivot) {
      i++;
    }
    while (arr[j] > pivot) {
      j--;
    }
    if (i <= j) {
      swap(arr[i], arr[j]);
      i++;
      j--;
    }
  }
  quickSort(arr, l, j);
  quickSort(arr, i, r);
}

int main() {
  int n;
  cin >> n;

  int arr[n];
  for (int i = 0; i < n; i++) {
    cin >> arr[i];
  }

  quickSort(arr, 0, n - 1);

  for (int i = 0; i < n; i++) {
    cout << arr[i] << " ";
  }

  return 0;
}