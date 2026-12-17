#include "Node.cpp"
#include <cstdlib>

template <class DataType> class LinkedStack {
private:
  Node<DataType> *pTop;
  int iSize;

public:
  LinkedStack();
  ~LinkedStack();

  bool isEmpty();
  int getSize();
  void push(DataType value);
  DataType pop();
  DataType peek();
  void clear();
};

template <class DataType> LinkedStack<DataType>::LinkedStack() {
  pTop = NULL;
  iSize = 0;
}

template <class DataType> LinkedStack<DataType>::~LinkedStack() { clear(); }

template <class DataType> bool LinkedStack<DataType>::isEmpty() {
  return pTop == NULL;
}

template <class DataType> int LinkedStack<DataType>::getSize() { return iSize; }

template <class DataType> void LinkedStack<DataType>::push(DataType value) {
  Node<DataType> *p = new Node<DataType>(value);
  p->_pNext = pTop;
  pTop = p;
  iSize++;
}

template <class DataType> DataType LinkedStack<DataType>::pop() {
  if (isEmpty()) {
    cout << "EMPTY" << endl;
    exit(1);
  }
  Node<DataType> *tmp = pTop;
  DataType data = tmp->_data;
  pTop = pTop->_pNext;
  delete tmp;
  iSize--;
  return data;
}

template <class DataType> DataType LinkedStack<DataType>::peek() {
  if (!isEmpty()) {
    return pTop->_data;
  }
  cout << "EMPTY" << endl;
  exit(1);
}

template <class DataType> void LinkedStack<DataType>::clear() {
  while (!isEmpty()) pop();
}
