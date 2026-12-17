#include "array/ArrayQueue.cpp"
#include "array/ArrayStack.cpp"
#include "array/ListArray.cpp"
#include "linkedlist/LinkedList.cpp"
// Muon test LinkedStack/LinkedQueue thi doi LinkedList.cpp thanh file tuong ung
// #include "linkedlist/LinkedStack.cpp"
// #include "linkedlist/LinkedQueue.cpp"
#include <iostream>

using namespace std;

class PS {
private:
  int tu, mau;

public:
  PS(int tu_ = 0, int mau_ = 1) : tu(tu_), mau(mau_) {}

  friend ostream &operator<<(ostream &os, const PS &p) {
    os << p.tu << "/" << p.mau;
    return os;
  }
};

int main() {
  cout << "=== ListArray<int> ===" << endl;
  ListArray<int> arrList(10);
  arrList.add(24);
  arrList.add(9);
  arrList.add(36);
  arrList.add(12);
  arrList.display();
  arrList.insert(5, 2);
  arrList.display();
  arrList.removeAt(1);
  arrList.display();

  cout << "\n=== ListArray<PS> ===" << endl;
  ListArray<PS> listps(10);
  listps.add(PS(1, 2));
  listps.add(PS(2, 4));
  listps.add(PS(3, 4));
  listps.display();
  listps.insert(PS(5, 4), 2);
  listps.display();

  cout << "\n=== LinkedList<int> ===" << endl;
  LinkedList<int> l;
  l.addLast(10);
  l.addLast(20);
  l.addLast(30);
  l.addLast(40);
  l.display();
  l.addFirst(50);
  l.display();
  l.addAfter(60, l.search(40));
  l.display();
  l.removeFirst();
  l.removeLast();
  l.display();
  l.selectionSort();
  l.display();

  cout << "\n=== ArrayStack<int> & ArrayQueue<int> ===" << endl;
  ArrayStack<int> aStack(5);
  aStack.push(1);
  aStack.push(2);
  cout << "ArrayStack pop: " << aStack.pop() << ", peek: " << aStack.peek() << endl;

  ArrayQueue<int> aQueue(5);
  aQueue.enQueue(100);
  aQueue.enQueue(200);
  cout << "ArrayQueue deQueue: " << aQueue.deQueue() << ", peek: " << aQueue.peek() << endl;

  return 0;
}
