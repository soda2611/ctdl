#include <cmath>
#include <iostream>
using namespace std;

int findmax(int arr[], int n) {
  int maxVal = arr[0];
  for (int i = 1; i < n; i++) {
    if (arr[i] > maxVal)
      maxVal = arr[i];
  }
  return maxVal;
}

int countdigit(int x) {
  int cnt = 0;
  while (x > 0) {
    cnt++;
    x /= 10;
  }
  return cnt;
}

void radixSort(int arr[], int n) {
  int max = findmax(arr, n);
  int m = countdigit(max);
  int exp[m];
  for (int i = 0; i < m; i++) {
    exp[i] = pow(10, i);
  }

  int tmp[n];
  int count[10];
  for (int i = 0; i < m; i++) {
    for (int j = 0; j < n; j++) {
      int digit = arr[j] / exp[i] % 10;
      count[digit]++;
      for (int k = 1; k < 10; k++) {
        count[k] += count[k - 1];
      }
    }
    for (int l = n - 1; l >= 0; l--) {
      int digit = arr[l] / exp[i] % 10;
      tmp[n - 1 - l] = arr[count[digit] - 1];
      count[digit]--;
    }
  }
  for (int i = 0; i < n; i++) {
    arr[i] = tmp[i];
  }
}

int main() {
  int n;
  cin >> n;

  int arr[n];
  for (int i = 0; i < n; i++) {
    cin >> arr[i];
  }

  radixSort(arr, n);

  for (int i = 0; i < n; i++) {
    cout << arr[i] << " ";
  }

  return 0;
}