# Đề cấu trúc dữ liệu và giải thuật

## Generation

### CTDL_001 _ [Vector]. Bài 1. Push Pop

Cho vector và 2 thao tác.

Thao tác 1 : Thêm 1 phần tử và cuối vector.

Thao tác 2 : Xóa phần tử khỏi cuối vector nếu vector không rỗng.

Nhiệm vụ của bạn là thực hiện 1 loạt các thao tác này và in ra mảng sau khi thực hiện xong mọi thao tác. Nếu vector rỗng in ra EMPTY, ngược lại in ra các phần tử trong vector trên 1 dòng.

Ví dụ:

```cpp
#include <vector>
//Gợi ý

vector<int> v;
int n; cin >> n;
for(int i = 0; i < n; i++){
    //Xử lý thao tác
}
//In ra vector
for(int i = 0; i < v.size(); i++){
    cout << v[i] << " ";
}
cout << endl;
```

Input Format

Dòng 1 là N : số thao tác được thực hiện. N dòng tiếp theo mỗi dòng mô tả thao tác, nếu thao tác là 1 sẽ có thêm phần tử được thêm vào cuối.

Constraints

1<=N, M<=200; Các phần tử thêm vào vector là số nguyên int 32bit.

Output Format

In ra EMPTY nếu vector rỗng, ngược lại in ra các phần tử trong vector trên 1 dòng.

**Input**
```
7
1 58
2
2
1 52
1 81
1 12
1 2
```

**Output**
```
52 81 12 2 
```

### CTDL_002 - [Vector]. Bài 2. Erase Insert

Cho vector và 2 thao tác.

Thao tác 1 : Chèn phần tử vào vị trí bất kì trong vector.

Thao tác 2 : Xóa phần tử ở vị trí bất kì trong vector.

Đối với thao tác thứ 1, giả sử vector đang có N phần tử, chỉ số chèn hợp lệ sẽ là từ 0 tới N, ngoài ra các vị trí không hợp lệ sẽ không thực hiện chèn. Tương tự đối với thao tác thứ 2, giả sử vector đang có N phần tử thì chỉ số xóa hợp lệ sẽ là từ 0 tới N - 1, nếu vị trí xóa không hợp lệ hoặc vector sẽ không thực hiện xóa.

Nhiệm vụ của bạn là thực hiện 1 loạt các thao tác này và in ra mảng sau khi thực hiện xong mọi thao tác. Nếu vector rỗng in ra EMPTY, ngược lại in ra các phần tử trong vector trên 1 dòng.

Input Format

Dòng 1 là M : số lượng phần tử trong vector.

Dòng 2 là M số trong vecotor.

Dòng 3 là N : số thao tác được thực hiện. N dòng tiếp theo mỗi dòng mô tả thao tác, nếu thao tác là 1 sẽ có thêm phần tử được thêm vào cuối.

Constraints

1<=N<=200; Các phần tử thêm vào vector là số nguyên int 32bit.

Output Format

In ra EMPTY nếu vector rỗng, ngược lại in ra các phần tử trong vector trên 1 dòng.

```
5 50   
5 10 15 20 25
```
Các dãy con thoả mãn điều kiện tìm được liệt kê trên màn hình:
- Mỗi dòng ghi lại một dãy con. Hai phần tử khác nhau của dãy con được viết cách nhau bởi một khoảng trống.
- Dòng cuối cùng ghi lại số các dãy con có tổng các phần tử đúng bằng K tìm được.

**Input**
```
5
40 87 73 47 22 
5
1 3 21
2 3
2 0
2 1
1 0 70
```


**Output**
```
70 87 47 22 
```

### CTDL_003 - [Vector]. Bài 3. Sắp xếp
Cho vector V có N phần tử, nhiệm vụ của bạn là sắp xếp các phần tử trong vector theo thứ tự tăng dần, giảm dần sau đó in ra bằng cách dùng iterator.

Để sắp xếp vector bạn dùng hàm sort trong thư viện

```cpp
#include <algorithm>

//Tăng dần
sort(v.begin(), v.end());

//Giảm dần
sort(v.begin(), v.end(), greater<int>());
Input Format
```

Dòng 1 là N : số lượng phần tử trong vector. Dòng 2 là N số trong vector.

Constraints

1<=N<=1000. Các phần tử của vector là số nguyên 32bit.

Output Format

Dòng 1 in ra vector tăng dần, dòng 2 in ra vector giảm dần.

**Input**
```
8
992 763 670 344 67 268 298 852 
```

**Output**
```
67 268 298 344 670 763 852 992 
992 852 763 670 344 298 268 67 
```