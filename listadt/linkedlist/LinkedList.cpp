#include "Node.cpp"
#include <algorithm>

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
  void selectionSort();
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
    cout << p->_data << (p->_pNext ? "->" : "");
  }
  cout << endl;
}

template <class DataType> void LinkedList<DataType>::addFirst(DataType data) {
  Node<DataType> *pAdd = new Node<DataType>(data);
  pAdd->_pNext = _pHead;
  _pHead = pAdd;
  _iSize++;
}

template <class DataType>
void LinkedList<DataType>::addAfter(DataType data, Node<DataType> *node) {
  if (node == NULL) {
    addFirst(data);
    return;
  }
  Node<DataType> *pAdd = new Node<DataType>(data);
  pAdd->_pNext = node->_pNext;
  node->_pNext = pAdd;
  _iSize++;
}

template <class DataType> void LinkedList<DataType>::addLast(DataType data) {
  if (_pHead == NULL) {
    addFirst(data);
    return;
  }
  Node<DataType> *p = _pHead;
  while (p->_pNext != NULL) p = p->_pNext;
  p->_pNext = new Node<DataType>(data);
  _iSize++;
}

template <class DataType>
Node<DataType> *LinkedList<DataType>::search(DataType data) {
  Node<DataType> *p = _pHead;
  while (p != NULL && p->_data != data) p = p->_pNext;
  return p;
}

template <class DataType> void LinkedList<DataType>::removeFirst() {
  if (_pHead == NULL) return;
  Node<DataType> *tmp = _pHead;
  _pHead = _pHead->_pNext;
  delete tmp;
  _iSize--;
}

template <class DataType> void LinkedList<DataType>::removeLast() {
  if (_pHead == NULL) return;
  if (_pHead->_pNext == NULL) {
    removeFirst();
    return;
  }
  Node<DataType> *p = _pHead;
  while (p->_pNext->_pNext != NULL) p = p->_pNext;
  delete p->_pNext;
  p->_pNext = NULL;
  _iSize--;
}

template <class DataType> void LinkedList<DataType>::clear() {
  while (_pHead != NULL) removeFirst();
}

template <class DataType> void LinkedList<DataType>::selectionSort() {
  for (Node<DataType> *i = _pHead; i != NULL && i->_pNext != NULL; i = i->_pNext) {
    Node<DataType> *pMin = i;
    for (Node<DataType> *j = i->_pNext; j != NULL; j = j->_pNext) {
      if (j->_data < pMin->_data) pMin = j;
    }
    if (pMin != i) swap(i->_data, pMin->_data);
  }
}
