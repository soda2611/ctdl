#include <iostream>
using namespace std;

void shellSort(int arr[], int n, int step[], int m) {
  for (int i = 0; i < m; i++) {
    int s = step[i];
    for (int j = s; j < n; j++) {
      int k = j - s;
      int tmp = arr[j];
      while (k >= 0 && arr[k] > tmp) {
        arr[k + s] = arr[k];
        k = k - s;
      }
      arr[k + s] = tmp;
    }
  }
}

int main() {
  int n;
  cin >> n;

  int arr[n];
  int step[3] = {4, 2, 1};
  for (int i = 0; i < n; i++) {
    cin >> arr[i];
  }

  shellSort(arr, n, step, 3);

  for (int i = 0; i < n; i++) {
    cout << arr[i] << " ";
  }

  return 0;
}