#include "Node.cpp"
#include <cstdlib>

template <class DataType> class LinkedQueue {
private:
  Node<DataType> *front;
  Node<DataType> *rear;
  int iSize;

public:
  LinkedQueue();
  ~LinkedQueue();

  bool isEmpty();
  int getSize();
  void enQueue(DataType e);
  DataType deQueue();
  DataType peek();
  void clear();
};

template <class DataType> LinkedQueue<DataType>::LinkedQueue() {
  front = rear = NULL;
  iSize = 0;
}

template <class DataType> LinkedQueue<DataType>::~LinkedQueue() { clear(); }

template <class DataType> bool LinkedQueue<DataType>::isEmpty() {
  return front == NULL;
}

template <class DataType> int LinkedQueue<DataType>::getSize() { return iSize; }

template <class DataType> void LinkedQueue<DataType>::enQueue(DataType e) {
  Node<DataType> *pAdd = new Node<DataType>(e);
  if (isEmpty()) {
    front = rear = pAdd;
  } else {
    rear->_pNext = pAdd;
    rear = pAdd;
  }
  iSize++;
}

template <class DataType> DataType LinkedQueue<DataType>::deQueue() {
  if (isEmpty()) {
    cout << "EMPTY" << endl;
    exit(1);
  }
  Node<DataType> *tmp = front;
  DataType data = tmp->_data;
  front = front->_pNext;
  if (front == NULL) rear = NULL;
  delete tmp;
  iSize--;
  return data;
}

template <class DataType> DataType LinkedQueue<DataType>::peek() {
  if (!isEmpty()) {
    return front->_data;
  }
  cout << "EMPTY" << endl;
  exit(1);
}

template <class DataType> void LinkedQueue<DataType>::clear() {
  while (!isEmpty()) deQueue();
}
