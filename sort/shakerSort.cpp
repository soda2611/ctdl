#include <iostream>
using namespace std;

void shakerSort(int arr[], int n) {
  int l = 0;
  int r = n - 1;
  while (l < r) {
    int k = l;
    for (int j = r; j > l; j--) {
      if (arr[j] < arr[j - 1]) {
        swap(arr[j], arr[j - 1]);
        k = j;
      }
    }
    for (int j = l; j < r; j++) {
      if (arr[j] > arr[j + 1]) {
        swap(arr[j], arr[j + 1]);
        k = j;
      }
    }
    r = k;
  }
}

int main() {
  int n;
  cin >> n;

  int arr[n];
  for (int i = 0; i < n; i++) {
    cin >> arr[i];
  }

  n = sizeof(arr) / sizeof(arr[0]);
  shakerSort(arr, n);

  for (int i = 0; i < n; i++) {
    cout << arr[i] << " ";
  }

  return 0;
}