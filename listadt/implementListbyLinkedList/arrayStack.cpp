#include <iostream>
using namespace std;

template <class DataType> class Stack {
private:
  DataType *array;
  int iCapacity;
  int iSize;

public:
  Stack();
  Stack(int size);
  ~Stack();

  bool isEmpty();
  bool isFull();
  int getSize();
  void push(DataType value);
  DataType pop();
  DataType peek();
};

template <class DataType> Stack<DataType>::Stack(int size) {}

template <class DataType> bool Stack<DataType>::isEmpty() { return iSize == 0; }

template <class DataType> bool Stack<DataType>::isFull() {
  return iSize == iCapacity;
}

template <class DataType> int Stack<DataType>::getSize() { return iSize; }

template <class DataType> void Stack<DataType>::push(DataType value) {
  if (!isFull()) {
    array[iSize++] = value;
  }
}

template <class DataType> DataType Stack<DataType>::pop() {
  if (!isEmpty()) {
    return array[--iSize];
  }
  exit;
}

template <class DataType> DataType Stack<DataType>::peek() {
  if (!isEmpty()) {
    return array[iSize - 1];
  }
}