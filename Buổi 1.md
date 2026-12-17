# Buổi 1

## Câu 1: Dấu hiệu nhận biết các thuật toán Sort

- **Interchange Sort** (Đổi chỗ trực tiếp): So sánh `a[j]` với `a[i]` cố định, hoán vị ngay trong vòng lặp trong (`for j`).
- **Selection Sort** (Sắp xếp chọn): Vòng lặp trong chỉ ghi nhớ vị trí `min`, hoán vị một lần sau khi kết thúc vòng lặp trong.
- **Insertion Sort** (Sắp xếp chèn): Lưu `x`, dời phần tử sang phải rồi đặt `x` vào `a[pos]`, không hoán vị (xem code không thấy `swap` thì là chèn).
- **Bubble Sort** (Sắp xếp nổi bọt): So sánh 2 phần tử kề nhau `a[j]` và `a[j ± 1]`, duyệt từ đầu dãy (`+`) hoặc cuối dãy (`-`).

> **Note:** Đề có thể đổi `for` thành `while`, đổi tên biến, viết hoán vị (`swap`) bằng biến tạm (`tmp = a; a = b; b = tmp`), sắp xếp giảm dần hoặc đưa phần tử lớn nhất về cuối dãy — dấu hiệu nhận biết vẫn giữ nguyên.

---

## Đáp án bài tập slide ôn

### BT1
- **a)** Sắp xếp chọn (Selection Sort)
- **b)** *[chạy code từng bước]*
- **c)** Đổi dấu chỗ `if (a[h] < a[vt])` thành `if (a[h] > a[vt])`

### BT2
- **a)** Sắp xếp nổi bọt (Bubble Sort)
- **b)** *[chạy code từng bước]*
- **c)** Đổi dấu chỗ `if (a[j-1] < a[j])` thành `if (a[j-1] > a[j])`

### BT3
- **a)** Sắp xếp chèn (Insertion Sort)
- **b)** *[chạy code từng bước]*
- **c)** Đổi dấu `a[k-1] < x` thành `a[k-1] > x`

### BT4
- **a)** Sắp xếp đổi chỗ trực tiếp (Interchange Sort)
- **b)** *[chạy code từng bước]*
- **c)** Đổi dấu chỗ `a[p] > a[q]` thành `a[p] < a[q]`

### BT5
- **a)** Sắp xếp nổi bọt (Bubble Sort)
- **b)** *[chạy code từng bước]*
- **c)** Đổi dấu chỗ `if (a[k] > a[k+1])` thành `if (a[k] < a[k+1])`
