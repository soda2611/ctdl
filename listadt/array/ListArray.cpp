#include <iostream>
using namespace std;

template <class DataType> class ListArray {
private:
  DataType *items;
  int capacity;
  int size;

public:
  ListArray(int maxsize = 100);
  ~ListArray();

  bool isEmpty();
  bool isFull();
  int getSize();
  void clear();

  void add(DataType value);
  void insert(DataType value, int index);
  void removeAt(int index);
  int indexOf(DataType value);
  DataType get(int index);
  void display();
};

template <class DataType> ListArray<DataType>::ListArray(int maxsize) {
  capacity = (maxsize > 0) ? maxsize : 100;
  items = new DataType[capacity];
  size = 0;
}

template <class DataType> ListArray<DataType>::~ListArray() { delete[] items; }

template <class DataType> bool ListArray<DataType>::isEmpty() {
  return size == 0;
}

template <class DataType> bool ListArray<DataType>::isFull() {
  return size == capacity;
}

template <class DataType> int ListArray<DataType>::getSize() { return size; }

template <class DataType> void ListArray<DataType>::clear() { size = 0; }

template <class DataType> void ListArray<DataType>::add(DataType value) {
  if (!isFull()) {
    items[size++] = value;
  }
}

template <class DataType>
void ListArray<DataType>::insert(DataType value, int index) {
  if (index >= 0 && index <= size && !isFull()) {
    for (int i = size; i > index; i--) {
      items[i] = items[i - 1];
    }
    items[index] = value;
    size++;
  }
}

template <class DataType> void ListArray<DataType>::removeAt(int index) {
  if (index >= 0 && index < size && !isEmpty()) {
    for (int i = index; i < size - 1; i++) {
      items[i] = items[i + 1];
    }
    size--;
  }
}

template <class DataType> int ListArray<DataType>::indexOf(DataType value) {
  for (int i = 0; i < size; i++) {
    if (items[i] == value) return i;
  }
  return -1;
}

template <class DataType> DataType ListArray<DataType>::get(int index) {
  if (index >= 0 && index < size) {
    return items[index];
  }
  return DataType();
}

template <class DataType> void ListArray<DataType>::display() {
  for (int i = 0; i < size; i++) {
    cout << items[i] << " ";
  }
  cout << endl;
}
