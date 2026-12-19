# Cấu trúc dữ liệu & Giải thuật (CTDL)

> 🌐 **Xem trực quan hóa từng file code tại:** **https://soda2611.github.io/ctdl/**
> _(Nếu chưa bật: vào **Settings → Pages → Branch `main` → Save** để kích hoạt)_

---

## Sơ đồ tổng quan Repo

```mermaid
flowchart LR
  CTDL["CTDL Repo"] --> LIST["listadt/"]
  CTDL --> SEARCH["search/"]
  CTDL --> SORT["sort/"]
  CTDL --> NOTE["Note/"]

  LIST --> ARR["array/ (ListArray, ArrayStack, ArrayQueue)"]
  LIST --> LL["linkedlist/ (Node + LinkedList, LinkedStack, LinkedQueue)"]
```

---

## 1. List ADT (`listadt/`)

### Cài đặt bằng Danh sách liên kết (`listadt/linkedlist/`)

```mermaid
flowchart LR
  H(["_pHead"]) --> N1["10 | next"] --> N2["20 | next"] --> N3["30 | next"] --> NULL(["NULL"])
```

| Cấu trúc           | File chính                                              | File import kèm | Độ phức tạp chính                                |
| :----------------- | :------------------------------------------------------ | :-------------- | :----------------------------------------------- |
| Node               | [`Node.cpp`](listadt/linkedlist/Node.cpp)               | —               | —                                                |
| LinkedList         | [`LinkedList.cpp`](listadt/linkedlist/LinkedList.cpp)   | `Node.cpp`      | `addFirst`: $O(1)$, `addLast` / `search`: $O(n)$ |
| LinkedStack (LIFO) | [`LinkedStack.cpp`](listadt/linkedlist/LinkedStack.cpp) | `Node.cpp`      | `push` / `pop` / `peek`: $O(1)$                  |
| LinkedQueue (FIFO) | [`LinkedQueue.cpp`](listadt/linkedlist/LinkedQueue.cpp) | `Node.cpp`      | `enQueue` / `deQueue` / `peek`: $O(1)$           |

### Cài đặt bằng Mảng (`listadt/array/`)

| Cấu trúc               | File                                             | Độ phức tạp chính                                    |
| :--------------------- | :----------------------------------------------- | :--------------------------------------------------- |
| ListArray              | [`ListArray.cpp`](listadt/array/ListArray.cpp)   | `get` / `add`: $O(1)$, `insert` / `removeAt`: $O(n)$ |
| ArrayStack             | [`ArrayStack.cpp`](listadt/array/ArrayStack.cpp) | `push` / `pop` / `peek`: $O(1)$                      |
| ArrayQueue (mảng vòng) | [`ArrayQueue.cpp`](listadt/array/ArrayQueue.cpp) | `enQueue` / `deQueue` / `peek`: $O(1)$               |

---

## 2. Tìm kiếm (`search/`)

| Thuật toán               | File                                                  | Điều kiện       | Độ phức tạp |
| :----------------------- | :---------------------------------------------------- | :-------------- | :---------- |
| Linear Search            | [`linearSearch.cpp`](search/linearSearch.cpp)         | Mảng bất kỳ     | $O(n)$      |
| Binary Search (vòng lặp) | [`binarySearch.cpp`](search/binarySearch.cpp)         | Mảng đã sắp xếp | $O(\log n)$ |
| Binary Search (đệ quy)   | [`binarySearchRecs.cpp`](search/binarySearchRecs.cpp) | Mảng đã sắp xếp | $O(\log n)$ |

---

## 3. Sắp xếp (`sort/`)

| Thuật toán       | File                                              | Trung bình      | Tốt nhất       | Ghi nhớ nhanh                     |
| :--------------- | :------------------------------------------------ | :-------------- | :------------- | :-------------------------------- |
| Interchange Sort | [`interchangeSort.cpp`](sort/interchangeSort.cpp) | $O(n^2)$        | $O(n^2)$       | Đổi chỗ ngay trong vòng `for j`   |
| Selection Sort   | [`selectionSort.cpp`](sort/selectionSort.cpp)     | $O(n^2)$        | $O(n^2)$       | Tìm `min`, swap 1 lần sau `for j` |
| Insertion Sort   | [`insertionSort.cpp`](sort/insertionSort.cpp)     | $O(n^2)$        | $O(n)$         | Dời sang phải, không swap         |
| Bubble Sort      | [`bubbleSort.cpp`](sort/bubbleSort.cpp)           | $O(n^2)$        | $O(n^2)$       | So sánh 2 phần tử kề nhau         |
| Shaker Sort      | [`shakerSort.cpp`](sort/shakerSort.cpp)           | $O(n^2)$        | $O(n)$         | Bubble Sort 2 chiều               |
| Shell Sort       | [`shellSort.cpp`](sort/shellSort.cpp)             | $O(n \log^2 n)$ | $O(n \log n)$  | Insertion Sort theo bước `gap`    |
| Heap Sort        | [`heapSort.cpp`](sort/heapSort.cpp)               | $O(n \log n)$   | $O(n \log n)$  | Max-Heap + `heapify`              |
| Merge Sort       | [`mergeSort.cpp`](sort/mergeSort.cpp)             | $O(n \log n)$   | $O(n \log n)$  | Chia đôi rồi trộn 2 mảng con      |
| Quick Sort       | [`quickSort.cpp`](sort/quickSort.cpp)             | $O(n \log n)$   | $O(n \log n)$  | Chọn `pivot`, phân hoạch 2 bên    |
| Radix Sort       | [`radixSort.cpp`](sort/radixSort.cpp)             | $O(d \cdot n)$  | $O(d \cdot n)$ | Sắp xếp theo từng chữ số          |

---

## 4. Ghi chú (`Note/`)

- [`Buổi 1.md`](Note/Buổi%201.md) — Dấu hiệu nhận biết thuật toán Sort & đáp án bài tập.
- [`List ADT.md`](Note/List%20ADT.md) — Tóm tắt ListArray, LinkedList, Stack, Queue & mẹo làm bài trên giấy.
- [`List ADT Code.md`](Note/List%20ADT%20Code.md) — Toàn bộ code lõi List ADT (C++).
