#include <iostream>
using namespace std;

template <class DataType> class LinkedList;

template <class DataType> class Node {
private:
  DataType _data;
  Node<DataType> *_pNext;

public:
  Node(DataType data);
  void display();

  friend class LinkedList<DataType>;
};

template <class DataType> Node<DataType>::Node(DataType data) {
  _data = data;
  _pNext = NULL;
}

template <class DataType> void Node<DataType>::display() {
  cout << _data << endl;
}