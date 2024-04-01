# Đề cấu trúc dữ liệu và giải thuật

## HELLO Author By : <span style="color:#8A2BE2">*Nịnh Thanh Khương*</span>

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

### CTDL_004 - [Vector]. Bài 4. Duyệt

Cho vector V có N phần tử, nhiệm vụ của bạn in ra các phần tử từ chỉ số L tới chỉ số R sau đó in ra các phần tử từ chỉ số R tới chỉ số L bằng cách dùng iterator.

Input Format

Dòng 1 là N : số lượng phần tử trong vector. Dòng 2 là N số trong vector. Dòng 3 là L và R

Constraints

1<=N<=1000. 0<=L<=R

Output Format

Dòng 1 in ra vector từ L tới R, dòng 2 in ra vector từ R tới L.

**Intput**
```
10
8 1 8 3 8 5 3 5 9 7 
3 6
```

**Output**
```
3 8 5 3 
3 5 8 3 
```

### CTDL_005 - [Vector]. Bài 5. Lật ngược vector

Cho vector V có N phần tử, nhiệm vụ của bạn là lật ngược vector V và in ra. Sau khi lật ngược toàn bộ vector, bạn tiếp tục lật ngược các phần tử từ chỉ số L tới chỉ số R sau đó in ra vector. Để lật ngược vector V :

```cpp
reverse(V.begin(), V.end())
//để lật ngược vector V từ chỉ số L tới chỉ số R :
reverse(V.begin() + L, V.begin() + R + 1);
```
Input Format

Dòng 1 là N : số lượng phần tử trong vector. Dòng 2 là N số trong vector. Dòng 3 là L và R

Constraints

1<=N<=1000. 0<=L<=R

Output Format

Dòng 1 in ra vector sau lần lật 1, dòng 2 in ra vector sau lận lật 2.

**Intput 0**
```
13
5 3 4 1 6 3 0 3 1 4 8 4 1 
3 3
```

**Output 0**
```
1 4 8 4 1 3 0 3 6 1 4 3 5 
1 4 8 4 1 3 0 3 6 1 4 3 5 
```

**Intput 1**
```
10
7 8 1 7 1 9 1 4 0 9 
3 5
```

**Output 1**
```
9 0 4 1 9 1 7 1 8 7 
9 0 4 1 9 1 7 1 8 7 
```

### CTDL_006 - [Vector]. Bài 6. max_element, min_element, accumulate

Với vector V bạn có thể dùng hàm max_element để tìm phần tử lớn nhất, min_element để tìm phần tử nhỏ nhất, accumulate để tính tổng. Cú pháp (Đối với mảng các bạn dùng (a, a + n)) :

```cpp
    cout << *min_element(V.begin(), V.end()); 
    cout << *max_element(V.begin(), V.end());
    cout << accumulate(V.begin(), V.end(), 0);
```

Input Format

Dòng 1 là N : số lượng phần tử trong vector. Dòng 2 là N số trong vector.

Constraints

1<=N<=1000. Các phần tử của vector là số nguyên 32bit.

Output Format

Dòng 1 in ra phần tử nhỏ nhất, dòng 2 in ra phần tử lớn nhất, dòng 3 in ra tổng các phần tử.

**Intput**
```
10
2 2 2 7 6 6 6 9 5 7 
```

**Output**
```
2
9
52
```

### CTDL_007 - [Vector]. Bài 7. Vector và pair

Với vector V bạn có thể dùng hàm max_element để tìm phần tử lớn nhất, min_element để tìm phần tử nhỏ nhất, accumulate để tính tổng. Cú pháp (Đối với mảng các bạn dùng (a, a + n)) :

```cpp
    pair<int, int>
```

để lưu tọa độ các điểm này. Sau đó duyệt vector và tính khoảng cách từ các điểm này về gốc tọa độ và lưu vào 1 vector sau đó in ra các phần tử trong vector khoảng cách này lấy 2 số sau dấu phẩy.

Input Format

Dòng 1 là N : số lượng điểm. N dòng tiếp theo mỗi dòng gồm 2 số là tung độ và hoành độ.

Constraints

1<=N<=1000; Tọa độ là số nguyên có trị tuyệt đối không quá 100;

Output Format

In ra đáp án của bài toán.

**Intput**
```
13
5 27
69 84
92 51
12 70
26 70
76 47
36 94
55 2
26 20
85 97
17 31
33 88
10 75
```

**Output**
```
27.46 108.71 105.19 71.02 74.67 89.36 100.66 55.04 32.80 128.97 35.36 93.98 75.66 
```

### CTDL_008 - [Vector]. Bài 8. Vector và pair 2

Cho N điểm trong hệ tọa độ Oxyz, bạn hãy dùng vector

```cpp
    pair<pair<int, int>, int>>
```

để lưu tọa độ các điểm này. Sau đó duyệt vector và in ra tổng của tung độ, hoành độ, cao độ.

Input Format

Dòng 1 là N : số lượng điểm. N dòng tiếp theo mỗi dòng gồm 3 số là tung độ, hoành độ, cao độ.

Constraints

1<=N<=1000; Tọa độ là số nguyên có trị tuyệt đối không quá 100;

Output Format

In ra đáp án của bài toán

**Intput**
```
12
65 91 53
64 70 15
50 9 57
69 37 11
31 35 66
73 55 50
63 40 38
33 5 41
67 39 29
85 78 6
67 49 83
41 34 88
```

**Output**
```
209 149 116 117 132 178 141 79 135 169 199 163 
```

### CTDL_009 - [Vector]. Bài 9. Đếm tần suất 1

Sử dụng vector và pair để giải quyết bài toán sau. Cho mảng A[] gồm N phần tử, bạn hãy đếm xem mỗi phần tử trong mảng A[] xuất hiện bao nhiêu lần và in ra theo thứ tự xuất hiện trong mảng A[].

Hướng dẫn : Các bạn sử dụng 1 vector rỗng lưu pair trong đó first của pair lưu giá trị và second lưu tần suất, mỗi khi gặp 1 phần tử trong mảng A[] bạn hãy duyệt vector đã có và kiểm tra xem giá trị này đã xuất hiện chưa, nếu đã xuất hiện bạn tăng second của nó lên còn nếu chưa xuất hiện thì bạn push_back 1 cặp pair mới vào vector, pair này sẽ lưu giá trị bạn đang xét và tần suất là 1.

Input Format

Dòng 1 : N

Dòng 2 là các phần tử trong mảng A[] viết cách nhau một dấu cách

Constraints

1<=N<=10^4

-1000<=A[i]<=1000

Output Format

In ra các giá trị xuất hiện trong mảng và tần suất tương ứng.

**Intput**
```
14
4 3 6 3 1 1 9 6 9 8 1 3 6 7 
```

**Output**
```
4 1
3 3
6 3
1 3
9 2
8 1
7 1
```

### CTDL_010 - [Vector]. Bài 10. Đếm tần suất 2

Sử dụng vector và pair để giải quyết bài toán sau. Cho mảng A[] gồm N kí tự, bạn hãy đếm xem mỗi phần tử trong mảng A[] xuất hiện bao nhiêu lần và in ra theo thứ tự xuất hiện trong mảng A[].

Hướng dẫn : Các bạn sử dụng 1 vector rỗng lưu pair trong đó first của pair lưu giá trị và second lưu tần suất, mỗi khi gặp 1 phần tử trong mảng A[] bạn hãy duyệt vector đã có và kiểm tra xem giá trị này đã xuất hiện chưa, nếu đã xuất hiện bạn tăng second của nó lên còn nếu chưa xuất hiện thì bạn push_back 1 cặp pair mới vào vector, pair này sẽ lưu giá trị bạn đang xét và tần suất là 1.

Input Format

Dòng 1 : N

Dòng 2 là các phần tử trong mảng A[] viết cách nhau một dấu cách

Constraints

1<=N<=10^4

Các phần tử của mảng A[] là chữ cái in thường

Output Format

Dòng 1 in ra số lượng kí tự khác nhau trong mảng

Các dòng tiếp theo in ra kí tự và tần suất tương ứng

**Intput**
```
11
e g e h j e c g g g d 
```

**Output**
```
6
e 3
g 4
h 1
j 1
c 1
d 1
```

### CTDL_011 - [Vector]. Bài 11. Hàm trả về vector

Vector cũng như một kiểu dữ liệu bình thường, vì thế bạn có thể viết 1 hàm có tham số là vector hay 1 hàm trả về vector. Cho một vector chứa N số nguyên, bạn hãy viết hàm trả về 1 vector chứa các số nguyên tố trong dãy số đó. Bạn phải code tuân theo khuôn mẫu sau

```cpp
    vector<int> prime_list(vector<int> v){
    //tạo 1 vector mới sau đó duyệt v, tìm số nguyên tố và pushback vào
    //trả về vector mới tạo
}

int main(){
    vector<int> v;
    nhap(v); // Hàm nhập viết ntn?
    vector<int> res = prime_list(v);
    in(res);
}
```

Input Format

Dòng 1 là N : số lượng phần tử trong vector

Dòng 2 N số trong vector

Constraints

1<=N<=1000

Các phần tử trong vector là số int

Output Format

In ra các số nguyên tố trong dãy theo thứ tự xuất hiện

**Intput**
```
15
9 6 10 15 4 9 4 3 17 4 11 0 4 2 18 
```

**Output**
```
3 17 11 2 
```

### CTDL_012 - [Vector]. Bài 12. Lật ngược vector

Bạn hãy tự code hàm lật ngược 1 vector theo khuôn mẫu hàm main như sau :

```cpp
void rev(vector<int> &v){
    
}

int main(){
    vector<int> v;
    nhap(v);
    rev(v);
    in(v);
}
```

Input Format

Dòng 1 là N : số lượng phần tử trong vector

Dòng 2 là N số trong vector

Constraints

1<=N<=1000

Các số trong vector là số nguyên int

Output Format

In ra vector sau khi lật ngược

**Intput**
```
15
16 7 1 8 14 5 6 17 11 17 12 6 5 2 14 
```

**Output**
```
14 2 5 6 12 17 11 17 6 5 14 8 1 7 16 
```

### CTDL_013 - [Vector]. Bài 13. Vector các vector

Cho 1 bảng số có N dòng và M cột, bạn hãy lưu bảng số này vào một vector các vector dạng vector> trong đó mỗi hàng của bảng số bạn lưu vào 1 vector. Hãy lật ngược từng dòng của bảng số sau đó in ra màn hình. Bạn phải cài đặt theo khuôn mẫu sau

```cpp
void nhap(vector<vector<int>> &v, int n, int m){
    
}

void xuat(vector<vector<int>> v, int n, int m){
    
}

void lat(vector<vector<int>> &v, int n, int m){
    
}

int main(){
    int n, m; cin >> n >> m;
    vector<vector<int>> v;
    nhap(v, n, m);
    lat(v, n, m);
    xuat(v, n, m);
}
```

Input Format

Dòng 1 là N và M

N dòng tiếp theo mỗi dòng là M số

Constraints

1<=N,M<=100

Các số trong bảng số là số int

Output Format

In ra bảng số sau khi lật ngược từng dòng

**Intput**
```
5 5
7 5 6 1 6 
7 4 2 3 9 
5 0 4 1 9 
2 0 1 5 4 
7 5 6 7 3 
```

**Output**
```
6 1 6 5 7 
9 3 2 4 7 
9 1 4 0 5 
4 5 1 0 2 
3 7 6 5 7 
```

### CTDL_014 - [Vector]. Bài 14. Vector char

Cho input gồm nhiều dòng, mỗi dòng gồm nhiều ký tự viết cách nhau 1 dấu cách. Bạn hãy tiến hành lưu các ký tự này vào vector, sau đó những ký tự là in hoa thì đổi thành in thường, in thường thì đổi thành in hoa, chữ số thì giữ nguyên và in ra màn hình. Bạn phải triển khai mã nguồn theo khuôn mẫu sau :

```cpp
vector<char> nhap(){
    
}

vector<char> thaydoi(vector<char>){
    
}

void in(vector<char>){
    
}
int main(){
    vector<char> v = nhap();
    vector<char> res = thaydoi(v);
    in(res);
}
```

Input Format

Gồm nhiều dòng, mỗi dòng có nhiều ký tự nhưng không quá 1 triệu kí tự, các ký tự là chữ in hoa in thường hoặc chữ cái.
Constraints

N/A

Output Format

In ra đáp án của bài toán

**Intput**
```
D 
W D 4 8 
w u w 
2 
3 A e 3 
A u 
2 e 
A W W 
```

**Output**
```
d w d 4 8 W U W 2 3 a E 3 a U 2 E a w w 
```

### CTDL_015 - [Vector]. Bài 15. Xoá liền kề

Cho vector gồm N số, bạn hãy viết 1 hàm trả về 1 vector có được từ vector đầu vào bằng cách xóa đi các phần tử đứng cạnh mà giống nhau. Lưu ý sau khi xóa 1 phần tử trong vector thì phần tử đứng trước và đứng sau phần tử vừa xóa lại được coi là đứng cạnh nhau. Ví dụ vector = {1, 1, 1, 2, 2, 3, 4, 4, 4, 5} sẽ có kết quả là {1, 2, 3, 4, 5}. Bạn phải cài đặt chương trình theo khuôn mẫu sau :

```cpp
vector<int> unique_vector(vector<int> v){

}

vector<int> nhap(){

}

void in(vector<int> v){

}

int main(){
    vector<int> v = nhap();
    vector<int> res = unique_vector(v);
    in(res);
}
```

Input Format

Dòng 1 là N : số lượng phần tử trong vector

Dòng 2 là N số trong vector

Constraints

1<=N<=1000

Các phần tử trong vector là số int

Output Format

In ra đáp án của bài toán

**Intput**
```
15
1 1 4 4 2 4 2 1 3 4 2 3 3 2 3 
```

**Output**
```
1 4 2 4 2 1 3 4 2 3 2 3 
```

### CTDL_016 - [Vector]. Bài 16. Truy vấn

Bạn được cung cấp 1 bảng số gồm nhiều dòng, mỗi dòng có thể có số lượng số khác nhau và bạn cần chỉ ra giá trị nằm ở cột y của dòng x trong bảng số.

Gợi ý : Bài này bạn sử dụng 1 mảng vector vector a[N]; với N là số dòng, hoặc bạn có thể dùng 1 vector các vector vector> v để lưu. Mỗi dòng sẽ dùng 1 vector để lưu.

Input Format

Dòng 1 là N và Q : Số dòng và số truy vấn

N dòng tiếp theo mỗi dòng bao gồm số đầu tiên M là số lượng số của dòng đó, theo sau là M số của dòng này

Q dòng tiếp theo mỗi dòng là một truy vấn gồm dòng x và cột y, lưu ý dòng x và cột y được đánh số từ 1

Constraints

1<=N,M<=10^5

1<=Q<=1000

x, y đảm bảo dữ liệu hợp lệ

Output Format

Đối với mỗi truy vấn in ra phần tử nằm ở dòng x, cột y.

Input Format

Dòng 1 là N : số lượng phần tử trong vector

Dòng 2 là N số trong vector

Constraints

1<=N<=1000

Các phần tử trong vector là số int

Output Format

In ra đáp án của bài toán

**Intput**
```
5 5
8 29 20 78 68 62 92 71 37 
6 8 35 67 26 6 97 
9 81 50 15 93 62 33 28 87 28 
5 51 22 72 57 29 
8 0 76 49 71 23 41 22 92 
5 1
1 6
2 5
1 7
1 5
```

**Output**
```
0
92
6
71
62
```


### CTDL_017 - [Vector]. Bài 17. Số nhị phân

Cho số N không âm 64 bit, bạn hãy in ra dạng nhị phân của N, lưu ý bạn cần in đủ 64 bit của N và triển khai code theo mẫu sau :

```cpp
vector<char> convert_number(long long n){
    
}

int main(){
    int t; cin >> t;
    while(t--){
        long long n;
        cin >> n;
        vector<char> bin = convert_number(n);
        for(char x : bin){
            cout << x;
        }
        cout << endl;
    }
    return 0;
}
```
Input Format

Dòng 1 là T : số test case

T dòng tiếp theo mỗi dòng là số nguyên N

Constraints

1<=T<=1000

0<=N<=10^18

Output Format

Đối với mỗi test in ra dạng nhị phân của N

**Intput**
```
5
61
16
16
13
93
```

**Output**
```
0000000000000000000000000000000000000000000000000000000000111101
0000000000000000000000000000000000000000000000000000000000010000
0000000000000000000000000000000000000000000000000000000000010000
0000000000000000000000000000000000000000000000000000000000001101
0000000000000000000000000000000000000000000000000000000001011101
```