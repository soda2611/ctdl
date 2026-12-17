#include <iostream>
using namespace std;

// Kích thước mặc định nếu người dùng không truyền kích thước hợp lệ
#define MAX_SIZE 100

// Khai báo class template: DataType là kiểu dữ liệu của các phần tử
template <class DataType> class ListArray {
private:
  DataType *items;
  int capacity;
  int size;

public:
  ListArray();
  ListArray(int maxsize);
  ~ListArray();

  bool isEmpty();
  bool isFull();

  void add(DataType value);
  void insert(DataType value, int index);

  void removeAt(int index);
  void clear();
  void getFirst();
  void getLast();

  int indexOf(DataType value);
  int lastIndexOf(DataType value);

  int getSize();

  DataType get(int index);

  void display();
};

// Hàm khởi tạo
template <class DataType> ListArray<DataType>::ListArray(int maxsize) {
  if (maxsize > 0) {
    capacity = maxsize;
  } else {
    capacity = MAX_SIZE;
  }
  items = new DataType[capacity];
  size = 0;
}

// Hàm hủy
template <class DataType> ListArray<DataType>::~ListArray() { delete[] items; }

// Hàm kiểm tra rỗng
template <class DataType> bool ListArray<DataType>::isEmpty() {
  return size == 0;
}

// Hàm kiểm tra đầy
template <class DataType> bool ListArray<DataType>::isFull() {
  return size == capacity;
}

// Hàm thêm vào cuối mảng
template <class DataType> void ListArray<DataType>::add(DataType value) {
  if (!isFull()) {
    items[size] = value;
    size++;
  } else {
    cout << "Mang da day" << endl;
  }
}

// Hàm chèn vào vị trí
template <class DataType>
void ListArray<DataType>::insert(DataType value, int index) {
  if (index >= 0 || index < size || !isFull()) {
    for (int i = size; i > index; i--) {
      items[i] = items[i - 1];
    }
    items[index] = value;
    size++;
  } else {
    cout << "Sai index" << endl;
  }
}

// Hàm xóa tại vị trí
template <class DataType> void ListArray<DataType>::removeAt(int index) {
  if (index >= 0 || index < size || !isEmpty()) {
    for (int i = index; i < size; i--) {
      items[i] = items[i + 1];
    }
    size--;
  } else {
    cout << "Sai index" << endl;
  }
}

// Hàm xóa hết
template <class DataType> void ListArray<DataType>::clear() { size = 0; }

// Hàm lấy vị trí xuất hiện đầu tiên
template <class DataType> int ListArray<DataType>::indexOf(DataType value) {
  for (int i = 0; i < size; i++) {
    if (items[i] == value) {
      return i;
    }
  }

  return -1;
}

// Hàm lấy vị trí xuất hiện cuối cùng
template <class DataType> int ListArray<DataType>::lastIndexOf(DataType value) {
  for (int i = size - 1; i >= 0; i--) {
    if (items[i] == value) {
      return i;
    }
  }

  return -1;
}

// Hàm lấy kích thước
template <class DataType> int ListArray<DataType>::getSize() { return size; }

// Hàm lấy giá trị tại vị trí
template <class DataType> DataType ListArray<DataType>::get(int index) {
  if (index >= 0 || index < size || !isEmpty()) {
    return items[index];
  } else {
    cout << "Sai index" << endl;
    return DataType();
  }
}

template <class DataType> void ListArray<DataType>::display() {
  for (int i = 0; i < size; i++) {
    cout << items[i] << " ";
  }
  cout << endl;
}

// Khai báo class phân số PS
class PS {
private:
  int tu, mau;

public:
  // Constructor
  PS(int tu_ = 0, int mau_ = 1) {
    tu = tu_;
    mau = mau_;
  };

  // Quá tải xuất
  friend ostream &operator<<(ostream &os, const PS &p) {
    cout << p.tu << "/" << p.mau;
    return os;
  }
};

int main() {
  // Khởi tạo danh sách
  ListArray<int> list(10);

  // Thêm vào cuối danh sách
  list.add(24);
  list.add(9);
  list.add(36);
  list.add(12);

  // Hiển thị danh sách
  list.display();

  // Chèn giá trị vào vị trí trong danh sách
  list.insert(5, 2);
  list.display();

  ListArray<PS> listps(10);
  listps.add(PS(1, 2));
  listps.add(PS(2, 4));
  listps.add(PS(3, 4));
  listps.display();
  listps.insert(PS(5, 4), 2);
  listps.display();

  return 0;
}