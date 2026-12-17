#include <iostream>
using namespace std;
const int MAX_SIZE = 100;

template <class DataType> class Node {
private:
  DataType _data;
  Node<DataType> *_pNext;

public:
  Node<DataType>(DataType data);
  void display();

  template <class T> friend class LinkedList;
};

template <class DataType> class LinkedList {
private:
  Node<DataType> *_pHead;
  int _iSize;

public:
  LinkedList<DataType>();
  void display();
  void addFirst(DataType data);
  void addAfter(DataType data, Node<DataType> *node);
  void addLast(DataType data);
  Node<DataType> *search(DataType data);
  Node<DataType> *searchPre(Node<DataType> *node);
  void removeFirst();
  void removeLast();
  void clear();
  void selectionSort();
};

template <class DataType> class Stack {
private:
  Node<DataType> *pTop;
  int iSize;

public:
  Stack();
  ~Stack();
  bool isEmpty();
  void push(DataType value);
  DataType pop();
  DataType peek();
};

template <class DataType> class Queue {
private:
  Node<DataType> *front;
  Node<DataType> *rear;

public:
  Queue();
  ~Queue();
  bool isEmpty();
  int getSize();
  void clear();
  void enQueue(DataType e);
  DataType deQueue();
  DataType peek();
};

template <class DataType> Node<DataType>::Node(DataType data) {
  _data = data;
  _pNext = NULL;
}

template <class DataType> void Node<DataType>::display() {
  cout << _data << endl;
}

template <class DataType> LinkedList<DataType>::LinkedList() {
  _pHead = NULL;
  _iSize = 0;
}

template <class DataType> void LinkedList<DataType>::display() {
  if (_pHead != NULL) {
    Node<DataType> *pWalker = _pHead;
    while (pWalker != NULL) {
      cout << pWalker->_data << "->";
      pWalker = pWalker->_pNext;
    }
  }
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
  } else {
    Node<DataType> *pAdd = new Node<DataType>(data);
    pAdd->_pNext = node->_pNext;
    node->_pNext = pAdd;
    _iSize++;
  }
}

template <class DataType> void LinkedList<DataType>::addLast(DataType data) {
  if (_pHead == NULL) {
    addFirst(data);
  } else {
    Node<DataType> *pAdd = new Node<DataType>(data);
    Node<DataType> *pWalker = _pHead;
    while (pWalker->_pNext != NULL) {
      pWalker = pWalker->_pNext;
    }
    pWalker->_pNext = pAdd;
    _iSize++;
  }
}

template <class DataType>
Node<DataType> *LinkedList<DataType>::search(DataType data) {
  if (_pHead == NULL) {
    return NULL;
  }

  Node<DataType> *pWalker = _pHead;
  while (pWalker != NULL && pWalker->_data != data) {
    pWalker = pWalker->_pNext;
  }

  return pWalker;
}

template <class DataType>
Node<DataType> *LinkedList<DataType>::searchPre(Node<DataType> *node) {
  if (node == NULL) {
    return NULL;
  }

  Node<DataType> *pWalker = _pHead;
  while (pWalker != NULL && pWalker->_pNext != node) {
    pWalker = pWalker->_pNext;
  }

  return pWalker;
}

template <class DataType> void LinkedList<DataType>::removeFirst() {
  if (_pHead != NULL) {
    Node<DataType> *pTemp = _pHead;
    _pHead = _pHead->_pNext;
    delete pTemp;
    _iSize--;
  }
}

template <class DataType> void LinkedList<DataType>::removeLast() {
  if (_pHead != NULL) {
    Node<DataType> *pDel = _pHead;
    Node<DataType> *pPre = NULL;
    while (pDel->_pNext != NULL) {
      pPre = pDel;
      pDel = pDel->_pNext;
    }
    pPre->_pNext = NULL;
    delete pDel;
    _iSize--;
  }
}

template <class DataType> void LinkedList<DataType>::clear() { _pHead = NULL; }

template <class DataType> void LinkedList<DataType>::selectionSort() {
  Node<DataType> *i, *j;
  Node<DataType> *pMin;
  for (i = _pHead; i->_pNext != NULL; i = i->_pNext) {
    pMin = i;
    for (j = i->_pNext; j != NULL; j = j->_pNext) {
      if (j->_data < pMin->_data) {
        pMin = j;
      }
    }
    swap(i->_data, pMin->_data);
  }
}

template <class DataType> void Stack<DataType>::push(DataType value) {
  Node<DataType> *p = new Node<DataType>(value);
  p->_pNext = pTop;
  pTop = p;
  iSize++;
}

template <class DataType> DataType Stack<DataType>::pop() {
  if (!isEmpty()) {
    Node<DataType> *tmp = pTop;
    DataType data = tmp->_data;
    pTop = pTop->_pNext;
    delete tmp;
    iSize--;
    return data;
  }
  exit;
}

template <class DataType> DataType Stack<DataType>::peek() {
  if (!isEmpty()) {
    return pTop->_data;
  }
  exit;
}

template <class DataType> Queue<DataType>::Queue() { front = rear = NULL; }

template <class DataType> bool Queue<DataType>::isEmpty() {
  return front == NULL;
}

template <class DataType> int Queue<DataType>::getSize() {
  if (!isEmpty()) {
  }
}

template <class DataType> void Queue<DataType>::enQueue(DataType e) {
  Node<DataType> *pAdd = new Node<DataType>(e);
  pAdd->pNext = rear;
  rear = pAdd;
  if (front == NULL) {
    front = pAdd;
  }
}

template <class DataType> DataType Queue<DataType>::deQueue() {
  if (!isEmpty()) {
    DataType pRe = rear;
    DataType tmp = front->data;
    while (pRe->pNext != front) {
      pRe = pRe->pNext;
    }

    pRe->pNext = NULL;
    front = pRe;
    return tmp;
  } else {
    cout << "EMPTY";
    exit;
  }
}

template <class DataType> DataType Queue<DataType>::peek() {
  if (!isEmpty()) {
    return front->data;
  } else {
    cout << "EMPTY";
    exit;
  }
}

template <class DataType> void Queue<DataType>::clear() { front = rear = NULL; }

int main() {
  LinkedList<int> l;
  l.addLast(10);
  l.addLast(20);
  l.addLast(30);
  l.addLast(40);
  l.display();
  cout << endl;
  l.addFirst(50);
  l.display();
  cout << endl;
  l.addAfter(60, l.search(40));
  l.display();
  cout << endl;
  l.addLast(100);
  l.display();
  cout << endl;
  l.removeFirst();
  l.display();
  cout << endl;
  l.removeLast();
  l.display();
  cout << endl;
}