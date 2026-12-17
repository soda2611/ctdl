#include <iostream>
#include <vector>
using namespace std;

void merge(int arr[], int i, int m, int j) {
  vector<int> tmp(j - i + 1);
  int l = i, r = m + 1, id = 0;
  while (l <= m && r <= j) {
    if (arr[l] <= arr[r])
      tmp[id++] = arr[l++];
    else
      tmp[id++] = arr[r++];
  }
  while (l <= m)
    tmp[id++] = arr[l++];
  while (r <= j)
    tmp[id++] = arr[r++];
  for (int k = 0; k < id; k++)
    arr[i + k] = tmp[k];
}

void mergeSort(int arr[], int i, int j) {
  if (i < j) {
    int m = i + (j - i) / 2;
    mergeSort(arr, i, m);
    mergeSort(arr, m + 1, j);
    merge(arr, i, m, j);
  }
}

int main() {
  int n;
  cin >> n;

  int arr[n];
  for (int i = 0; i < n; i++) {
    cin >> arr[i];
  }

  mergeSort(arr, 0, n - 1);

  for (int i = 0; i < n; i++) {
    cout << arr[i] << " ";
  }

  return 0;
}