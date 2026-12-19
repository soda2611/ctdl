# List ADT (Array & Linked List, Stack, Queue)

## 1. Dấu hiệu nhận biết & bản chất nhanh

- **ListArray** (Danh sách đặc / Mảng động): Dùng con trỏ mảng `items`, `capacity`, `size`. Truy xuất `get(index)` cực nhanh $O(1)$, nhưng `insert` / `removeAt` phải **dời phần tử** bằng vòng `for` ($O(n)$).
- **LinkedList** (Danh sách liên kết đơn): Dùng `Node` gồm `_data` và `_pNext` nối chuỗi từ `_pHead` tới `NULL`. Thêm/xoá đầu (`addFirst`, `removeFirst`) cực nhanh $O(1)$, nhưng `addLast` / `removeLast` / `search` phải **duyệt từ đầu** (`while (p != NULL)`) ($O(n)$).
- **Stack** (Ngăn xếp — **LIFO**: Vào sau ra trước): Chỉ thao tác ở **1 đầu** (`size - 1` ở mảng, `pTop` ở LinkedList). Thấy `push`, `pop`, `peek` là Stack.
- **Queue** (Hàng đợi — **FIFO**: Vào trước ra trước): Thao tác ở **2 đầu** — thêm vào cuối (`rear`), lấy ra ở đầu (`front`). Thấy `enQueue`, `deQueue`, `peek` là Queue.

> **Note:** Khi cài bằng **LinkedList**, nhớ thêm `friend class ...` trong `Node` thì `LinkedList` / `LinkedStack` / `LinkedQueue` mới truy cập được `_data` và `_pNext` đang để `private`.

---

## 2. Quy tắc thao tác con trỏ & vòng lặp (Cực hay ra thi)

### ListArray (`listadt/array/ListArray.cpp`)
- **`insert(value, index)`**: Dời **từ cuối về `index`** (`for (int i = size; i > index; i--) items[i] = items[i - 1];`) để không bị đè mất dữ liệu, rồi mới gán `items[index] = value; size++;`.
- **`removeAt(index)`**: Dời **từ `index` lên cuối** (`for (int i = index; i < size - 1; i++) items[i] = items[i + 1];`), rồi `size--;`.

### LinkedList (`listadt/linkedlist/LinkedList.cpp`)
- **`addFirst(data)`**: Nối `pAdd->_pNext = _pHead;` **trước**, rồi mới cập nhật `_pHead = pAdd;` (làm ngược là mất luôn cả danh sách phía sau).
- **`addAfter(data, node)`**: Nếu `node == NULL` thì gọi `addFirst(data)`. Ngược lại: `pAdd->_pNext = node->_pNext;` trước, rồi `node->_pNext = pAdd;`.
- **`removeFirst()`**: Giữ `tmp = _pHead;`, dời `_pHead = _pHead->_pNext;`, rồi `delete tmp;`.
- **`removeLast()`**:
  - Rỗng (`_pHead == NULL`) → bỏ qua.
  - Chỉ có **1 node** (`_pHead->_pNext == NULL`) → gọi `removeFirst()`.
  - Còn lại → dừng ở node **áp chót** (`while (p->_pNext->_pNext != NULL)`), `delete p->_pNext; p->_pNext = NULL;`.
- **`clear()` / `~LinkedList()`**: Không dùng `delete[]`, phải lặp `while (_pHead != NULL) removeFirst();` để giải phóng từng node.

### Stack (`ArrayStack.cpp` & `LinkedStack.cpp`)
- **ArrayStack**: `push` tăng `size++` sau khi gán (`array[size++] = value`); `pop` giảm `--size` trước khi trả về (`array[--size]`).
- **LinkedStack**:
  - `push`: Giống hệt `addFirst` (`p->_pNext = pTop; pTop = p;`).
  - `pop`: Giống hệt `removeFirst` nhưng lưu lại `data = tmp->_data` trước khi `delete tmp;` rồi `return data;`.

### Queue (`ArrayQueue.cpp` & `LinkedQueue.cpp`)
- **ArrayQueue (mảng vòng)**:
  - Khởi tạo & `clear()`: `front = rear = -1; count = 0;`
  - Công thức xoay vòng: `(rear + 1) % capacity` khi `enQueue`, `(front + 1) % capacity` khi `deQueue`.
  - Nếu `enQueue` lúc rỗng → nhớ đặt `front = 0`. Nếu `deQueue` phần tử cuối (`front == rear`) → reset `front = rear = -1`.
- **LinkedQueue**:
  - `enQueue`: Nếu rỗng thì `front = rear = pAdd;`, ngược lại `rear->_pNext = pAdd; rear = pAdd;`.
  - `deQueue`: Lấy từ `front` giống `removeFirst`, nếu `front == NULL` sau khi cắt thì nhớ đặt `rear = NULL`.

> **Note:** Các hàm lấy giá trị (`pop`, `peek`, `deQueue`) khi cấu trúc đang rỗng (`isEmpty()`) phải báo lỗi và dừng (`cout << "EMPTY" << endl; exit(1);`).

---

## 3. Bảng so sánh nhanh để chọn khi làm bài

| Cấu trúc | Cơ chế | Thêm | Xoá / Lấy | Điểm dễ sai khi viết code |
| :--- | :--- | :--- | :--- | :--- |
| **ListArray** | Mảng động | `add`: $O(1)$ / `insert`: $O(n)$ | `removeAt`: $O(n)$ | Kiểm tra `index` phải dùng `&&` (không dùng `\|\|`), `insert` duyệt ngược `i--` |
| **LinkedList** | Con trỏ đơn | `addFirst`: $O(1)$ / `addLast`: $O(n)$ | `removeFirst`: $O(1)$ / `removeLast`: $O(n)$ | Quên `delete` gây leak bộ nhớ; quên trường hợp 1 node ở `removeLast` |
| **Stack** | LIFO | `push`: $O(1)$ | `pop` / `peek`: $O(1)$ | `pop` trên `LinkedStack` phải giữ `tmp->_data` trước khi `delete tmp` |
| **Queue** | FIFO | `enQueue`: $O(1)$ | `deQueue` / `peek`: $O(1)$ | `ArrayQueue` quên `% capacity`; `LinkedQueue` quên `rear = NULL` khi rỗng |
