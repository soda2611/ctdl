/*
HEAPSORT

1) MaxHeap
- Là cây nhị phân, mà ở mỗi Node giá trị của nó luôn lớn hơn Node con phải và
Node con trái

VD:
37
| \
18 11 — 4
|\   \
9 13  6
|
5

2) Biểu diễn MaxHeap
- MaxHeap có thể được biểu diễn trong máy tính bằng mảng một chiều như sau:

i   0   1   2   3   4   5   6   7
arr 37  18  11  9   13  6   4   5

*Node ở vị trí thứ i có con 2i+1 và 2i+2
=> { a[i] > a[2i+1] && a[i] > a[2i+2] }
*Node cuối cùng có con trong MaxHeap là int ( n / 2 ) - 1

3) Xây dựng MaxHeap
BTVD: Cho dãy số sau:
7 13 9 21 33 16 8 25 11

7 — 9 — 8
|   |
13  16
| \
21 33
| \
25 11

i   0   1   2   3   4   5   6   7   8
arr 7   13  9   21  33  16  8   25  11
    7   13  9   25  33  16  8   21  11
    7   13  16  25  33  9   8   21  11
    7   33  16  25  13  9   8   21  11
    33  7   16  25  13  9   8   21  11
    33  25  16  7   13  9   8   21  11
    33  25  16  21  13  9   8   7   11

33 — 16 — 8
|   |
25  9
| \
21 13
| \
7 11

Bài tập: Xây dựng cây MaxHeap từ dãy số sau:
18 22 39 4 15 7 26 36 1 43

18 — 39 — 26
|    |
22   7
| \
4  15
| \  \
36 1  43

i   0   1   2   3   4   5   6   7   8   9
arr 18  22  39  4   15  7   26  36  1   43
    18  22  39  4   43  7   26  36  1   15
    18  22  39  36  43  7   26  4   1   15
    18  22  39  36  43  7   26  4   1   15
    18  43  39  36  22  7   26  4   1   15
    43  18  39  36  22  7   26  4   1   15
    43  36  39  18  22  7   26  4   1   15
*/

#include <iostream>
using namespace std;

void shift(int arr[], int l, int r) {
  int c = l;
  int x = arr[c];
  int j = 2 * c + 1;
  while (j <= r) {
    if (j < r) {
      if (arr[j] < arr[j + 1]) {
        j = j + 1;
      }
    }
    if (arr[j] < x) {
      break;
    }
    arr[c] = arr[j];
    c = j;
    j = 2 * c + 1;
  }
  arr[c] = x;
}

void createMaxHeap(int arr[], int n) {
  for (int i = n / 2 - 1; i >= 0; i--) {
    shift(arr, i, n - 1);
  }
}

void HeapSort(int arr[], int n) {
  createMaxHeap(arr, n);
  int r = n - 1;
  while (r > 0) {
    swap(arr[0], arr[r]);
    r--;
    shift(arr, 0, r);
  }
}

int main() {
  int n;
  cin >> n;

  int arr[n];

  for (int i = 0; i < n; i++) {
    cin >> arr[i];
  }

  HeapSort(arr, n);

  for (int i = 0; i < n; i++) {
    cout << arr[i] << " ";
  }

  return 0;
}