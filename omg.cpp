#include <iostream>
#include <utility>
#include <vector>
using namespace std;

void SelectionSort(int arr[], int n) {
  for (int i = 0; i < n; i++) {
    int min = i;
    for (int j = i + 1; j < n; j++) {
      if (arr[j] < arr[min]) {
        min = j;
      }
    }
    swap(arr[i], arr[min]);
  }
}

void InsertionSort(int arr[], int n) {
  for (int i = 1; i < n; i++) {
    int tmp = arr[i];
    for (int j = i - 1; j >= 0; j--) {
      if (arr[j] > tmp) {
        arr[j + 1] = arr[j];
        arr[j] = tmp;
      } else {
        break;
      }
    }
  }
}

void InterchangeSort(int arr[], int n) {
  for (int i = 0; i < n; i++) {
    for (int j = i + 1; j < n; j++) {
      if (arr[i] > arr[j]) {
        swap(arr[i], arr[j]);
      }
    }
  }
}

void BubbleSort(int arr[], int n) {
  for (int i = 0; i < n; i++) {
    bool isSorted = true;
    for (int j = 0; j < n; j++) {
      if (arr[j] > arr[j + 1]) {
        swap(arr[j], arr[j + 1]);
        isSorted = false;
      }
    }
    if (isSorted) {
      break;
    }
  }
}

void merge(int arr[], int i, int m, int j) {
  vector<int> tmp(j - i - 1);
  int l = i;
  int r = m + 1;
  int id = 0;
  while (l <= m && r <= j) {
    if (arr[l] < arr[r]) {
      tmp[id++] = arr[l++];
    } else {
      tmp[id++] = arr[r++];
    }
  }
}

int main() {
  cout << "Hello World";

  return 0;
}