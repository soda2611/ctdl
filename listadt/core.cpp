#include <cstdlib>
#include <iostream>
using namespace std;

// ==================== 1. LIST ARRAY ====================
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

// ==================== 2. ARRAY STACK ====================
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

// ==================== 3. ARRAY QUEUE ====================
template <class DataType> class ArrayQueue {
private:
  DataType *array;
  int capacity;
  int front;
  int rear;
  int count;

public:
  ArrayQueue(int maxsize = 100);
  ~ArrayQueue();

  bool isEmpty();
  bool isFull();
  int getSize();
  void clear();
  void enQueue(DataType e);
  DataType deQueue();
  DataType peek();
};

template <class DataType> ArrayQueue<DataType>::ArrayQueue(int maxsize) {
  capacity = (maxsize > 0) ? maxsize : 100;
  array = new DataType[capacity];
  front = rear = -1;
  count = 0;
}

template <class DataType> ArrayQueue<DataType>::~ArrayQueue() {
  delete[] array;
}

template <class DataType> bool ArrayQueue<DataType>::isEmpty() {
  return count == 0;
}

template <class DataType> bool ArrayQueue<DataType>::isFull() {
  return count == capacity;
}

template <class DataType> int ArrayQueue<DataType>::getSize() { return count; }

template <class DataType> void ArrayQueue<DataType>::clear() {
  front = rear = -1;
  count = 0;
}

template <class DataType> void ArrayQueue<DataType>::enQueue(DataType e) {
  if (isFull()) return;
  if (isEmpty()) front = 0;
  rear = (rear + 1) % capacity;
  array[rear] = e;
  count++;
}

template <class DataType> DataType ArrayQueue<DataType>::deQueue() {
  if (isEmpty()) {
    cout << "EMPTY" << endl;
    exit(1);
  }
  DataType tmp = array[front];
  if (front == rear) {
    front = rear = -1;
  } else {
    front = (front + 1) % capacity;
  }
  count--;
  return tmp;
}

template <class DataType> DataType ArrayQueue<DataType>::peek() {
  if (!isEmpty()) {
    return array[front];
  }
  cout << "EMPTY" << endl;
  exit(1);
}

// ==================== 4. NODE ====================
template <class DataType> class LinkedList;
template <class DataType> class LinkedStack;
template <class DataType> class LinkedQueue;

template <class DataType> class Node {
private:
  DataType _data;
  Node<DataType> *_pNext;

public:
  Node(DataType data);
  void display();

  friend class LinkedList<DataType>;
  friend class LinkedStack<DataType>;
  friend class LinkedQueue<DataType>;
};

template <class DataType> Node<DataType>::Node(DataType data) {
  _data = data;
  _pNext = NULL;
}

template <class DataType> void Node<DataType>::display() {
  cout << _data << endl;
}

// ==================== 5. LINKED LIST ====================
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

// ==================== 6. LINKED STACK ====================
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

// ==================== 7. LINKED QUEUE ====================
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
