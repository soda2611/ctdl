#include "Node.cpp"
#include <iostream>

using namespace std;

template <class DataType> class LinkedList {
private:
  Node<DataType> *_pHead;
  int _iSize;

public:
  LinkedList();
  ~LinkedList();

  bool isEmpty();
  int getSize();
  void display();

  void addFirst(DataType data);
  void addAfter(DataType data, Node<DataType> *node);
  void addLast(DataType data);

  Node<DataType> *search(DataType data);
  void removeFirst();
  void removeLast();
  void clear();
};

template <class DataType> LinkedList<DataType>::LinkedList() {
  _pHead = NULL;
  _iSize = 0;
}

template <class DataType> LinkedList<DataType>::~LinkedList() { clear(); }

template <class DataType> bool LinkedList<DataType>::isEmpty() {
  return _pHead == NULL;
}

template <class DataType> int LinkedList<DataType>::getSize() { return _iSize; }

template <class DataType> void LinkedList<DataType>::display() {
  for (Node<DataType> *p = _pHead; p != NULL; p = p->_pNext) {
    cout << p->data << p->_pNext != NULL ? "->" : "";
  }
  cout << endl;
}

template <class DataType> void LinkedList<DataType>::addFirst(DataType data) {
  Node<DataType> *pAdd = Node<DataType>(data);
  pAdd->_pNext = _pHead;
  _pHead = pAdd;
  _iSize++;
}

template <class DataType>
void LinkedList<DataType>::addAfter(DataType data, Node<DataType> *node) {
  if (isEmpty()) {
    addFirst(data);
    return;
  }
  Node<DataType> *pAdd;
  pAdd->_pNext = node->_pNext;
  node->_pNext = pAdd;
  _iSize++;
}

template <class DataType> void LinkedList<DataType>::addLast(DataType data) {
  if (isEmpty()) {
    addFirst(data);
    return;
  }
  Node<DataType> *p = _pHead;
  while (p->_pNext != NULL)
    p = p->_pNext;
  p->_pNext = new Node<DataType>(data);
  _iSize++;
}

int main() { return 0; }