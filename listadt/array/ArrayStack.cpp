#include <cstdlib>
#include <iostream>
using namespace std;

template <class DataType> class ArrayStack {
private:
  DataType *array;
  int capacity;
  int size;

public:
  ArrayStack(int maxsize = 100);
  ~ArrayStack();

  bool isEmpty();
  bool isFull();
  int getSize();
  void push(DataType value);
  DataType pop();
  DataType peek();
};

template <class DataType> ArrayStack<DataType>::ArrayStack(int maxsize) {
  capacity = (maxsize > 0) ? maxsize : 100;
  array = new DataType[capacity];
  size = 0;
}

template <class DataType> ArrayStack<DataType>::~ArrayStack() {
  delete[] array;
}

template <class DataType> bool ArrayStack<DataType>::isEmpty() {
  return size == 0;
}

template <class DataType> bool ArrayStack<DataType>::isFull() {
  return size == capacity;
}

template <class DataType> int ArrayStack<DataType>::getSize() { return size; }

template <class DataType> void ArrayStack<DataType>::push(DataType value) {
  if (!isFull()) {
    array[size++] = value;
  }
}

template <class DataType> DataType ArrayStack<DataType>::pop() {
  if (!isEmpty()) {
    return array[--size];
  }
  cout << "EMPTY" << endl;
  exit(1);
}

template <class DataType> DataType ArrayStack<DataType>::peek() {
  if (!isEmpty()) {
    return array[size - 1];
  }
  cout << "EMPTY" << endl;
  exit(1);
}
