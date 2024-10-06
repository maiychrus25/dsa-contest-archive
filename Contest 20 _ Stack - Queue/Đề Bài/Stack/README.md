# Đề cấu trúc dữ liệu và giải thuật

## Author By : Nịnh Thanh Khương (MAIY)

### CTDL_001 _ [Ngăn xếp]. Bài 1. Thao tác 1.

Cho một ngăn xếp các số nguyên. Các thao tác gồm 3 lệnh: push, pop và show. Trong đó thao tác push kèm theo một giá trị cần thêm . Hãy viết chương trình ghi ra kết quả của các lệnh show. Trong trường hợp lệnh pop thì ngăn xếp rỗng sẽ không được thực hiện

Input Format

Input: Dòng đầu là số thao tác T; T dòng tiếp theo mỗi dòng chứa một lệnh push, pop hoặc show. Input đảm bảo số lượng phần tử trong stack khi nhiều nhất cũng không vượt quá 100.

Constraints

1<=T<=100;

Output Format

Ghi ra màn hình các phần tử đang có trong stack theo thứ tự lưu trữ mỗi khi gặp lệnh show. Các số viết cách nhau đúng một khoảng trống. Nếu stack rỗng thì in ra EMPTY.

**Input**
```
9
show
push 346
push 196
push 946
show
show
push 943
push 265
push 225
```

**Output**
```
EMPTY
346 196 946 
346 196 946 
```

### CTDL_002 - [Ngăn xếp]. Bài 2. Thao tác 2.

Yêu cầu bạn xây dựng một stack với các truy vấn sau đây: “push x”: Thêm phần tử x vào stack. “top”: In ra phần tử đầu tiên của stack. Nếu stack rỗng, in ra “NONE”. “pop”: Xóa phần tử đầu tiên của stack. Nếu stack rỗng, không làm gì cả.

Input Format

Dòng đầu tiên là số lượng truy vấn T T≤ 1000). Mỗi truy vấn có dạng như trên.

Constraints

N/A

Output Format

Với mỗi truy vấn “top”, hãy in ra phần tử đầu tiên của stack. Nếu stack rỗng, in ra “NONE”.

**Input**
```
8
push 815
push 30
top
push 242
push 502
top
push 876
top
```

**Output**
```
30
502
876
```

### CTDL_003 - [Ngăn xếp]. Bài 3. Valid parentheses.

Cho một xâu kí tự chỉ bao gồm các kí tự '(', ')', '{', '}', '[', "]", hãy xác định xem các dấu ngoặc trong xâu có cân bằng hay không. Một vài ví dụ về xâu cân bằng : ((())), {{((()))}}[][][], (())(()())...

Input Format

Xâu kí tự S trên 1 dòng

Constraints

1<=len(S)<=10000

Output Format

In ra YES hoặc NO nếu xâu kí tự cân bằng hoặc không.

**Input**
```
((((()))))
```

**Output**
```
YES
```

**Input**
```
)(()()()
```

**Output**
```
NO
```

### CTDL_004 - [Ngăn xếp]. Bài 4. Thêm dấu ngoặc.

Cho một xâu kí tự chỉ bao gồm dấu đóng mở ngoặc tròn. Hãy tìm số lượng dấu đóng mở ngoặc cần thêm tối thiểu để tạo thành một xâu cân bằng, bạn có thể thêm các kí tự đóng mở ngoặc vào bất kì vị trí nào của xâu.

Input Format

Xâu kí tự S trên 1 dòng

Constraints

1<=len(S)<=10000;

Output Format

In ra số lượng dấu ngoặc cần bổ sung để xâu cân bằng.

**Intput**
```
))))()
```

**Output**
```
4
```

**Intput**
```
(((())))
```

**Output**
```
0
```

### CTDL_005 - [Ngăn xếp]. Bài 5. Remove Duplicates.

Cho một xâu kí tự S chỉ bao gồm kí tự in thường, nhiệm vụ của bạn là xóa các kí tự liền kề giống nhau khỏi xâu S. Ví dụ xâu aabbccc sau khi xóa các kí tự liền kề sẽ thành c, xâu abba sau khi xóa các kí tự liền kề sẽ thành xâu rỗng.

Input Format

Dòng duy nhất chứa xâu kí tự S

Constraints

1<=len(S)<=10000;

Output Format

In ra xâu S sau khi xóa các kí tự liền kề giống nhau, nếu xâu sau khi xóa rỗng thì in ra EMPTY.

**Intput 0**
```
dddbbabcb
```

**Output 0**
```
dabcb
```

### CTDL_006 - [Ngăn xếp]. Bài 6. Remove Duplicates 2.

Cho một xâu kí tự S chỉ bao gồm kí tự in thường, nhiệm vụ của bạn là xóa k kí tự liền kề giống nhau khỏi xâu S. Ví dụ xâu aaabbbcccedddeeu sau khi xóa 3 kí tự liền kề giống nhau khỏi xâu S sẽ trở thành : u

Input Format

Dòng 1 chứa xâu kí tự S; Dòng 2 chứa số nguyên dương k

Constraints

1<=len(S)<=10000; 2<=K<=len(S);

Output Format

In ra xâu S sau khi xóa, in ra EMPTY nếu S trở thành xâu rỗng

**Intput**
```
aabbccedde
2
```

**Output**
```
EMPTY
```
**Intput**
```
aaaccddda
3
```

**Output**
```
cca
```

### CTDL_007 - [Ngăn xếp]. Bài 7. Dư thừa dấu ngoặc.

Cho một biểu thức số học đúng nhưng có thể dư thừa dấu ngoặc, nhiệm vụ của bạn là kiểm tra xem biểu thức này có dư thừa dấu đóng mở ngoặc hay không.

Input Format

Dòng duy nhất chứa biểu thức cần kiểm tra

Constraints

Biểu thức chỉ chứa kí tự đóng mở ngoặc, các chữ cái in thường và các phép toán + - * / không quá 100 kí tự

Output Format

In ra YES nếu biểu thức dư thừa dấu ngoặc, ngược lại in ra NO

**Intput**
```
((x+y))
```

**Output**
```
YES
```

### CTDL_008 - [Ngăn xếp]. Bài 8. Lật ngược dấu ngoặc.

Cho xâu S chỉ bao gồm dấu đóng mở ngoặc, hãy tìm số lượng dấu ngoặc tối thiểu cần phải đổi chiều để tạo thành một xâu hợp lệ.

Input Format

Dòng duy nhất chứa xâu S

Constraints

Xâu S có độ dài là số chẵn và có không quá 1000 kí tự

Output Format

In ra số lượng dấu ngoặc cần phải đổi chiều.

**Intput**
```
)))())()()
```

**Output**
```
2
```

**Intput**
```
(())(())()
```

**Output**
```
0
```

### CTDL_009 - [Ngăn xếp]. Bài 9. Tiền tố - trung tố.

Cho biểu thức S ở dạng tiền tố, hãy biến đổi S về dạng trung tố và in ra màn hình

Input Format

Dòng duy nhất chứa biểu thức S

Constraints

1<=len(S)<=1000

Output Format

In ra biểu thức trung tố tương ứng.

**Intput**
```
-*AB+CD
```

**Output**
```
((A*B)-(C+D))
```

### CTDL_010 - [Ngăn xếp]. Bài 10. Tiền tồ - Hậu tố.

Cho biểu thức S ở dạng tiền tố, hãy biến đổi S về dạng hậu tố và in ra màn hình

Input Format

Dòng duy nhất chứa biểu thức S

Constraints

1<=len(S)<=1000

Output Format

In ra biểu thức hậu tố tương ứng.

**Intput**
```
*+AB-UV
```

**Output**
```
AB+UV-*
```

### CTDL_011 - [Ngăn xếp]. Bài 11. Trung tố - hậu tố.

Cho biểu thức S ở dạng trung tố, hãy biến đổi S về dạng hậu tố và in ra màn hình

Input Format

Dòng duy nhất chứa biểu thức S chỉ chứa các toán tử +, -, *, / và các chữ cái.

Constraints

1<=len(S)<=1000

Output Format

In ra biểu thức hậu tố tương ứng.

**Intput**
```
(X+(Y-Z))
```

**Output**
```
XYZ-+
```

### CTDL_012 - [Ngăn xếp]. Bài 12. Hậu tố - Tiền tố.

Cho biểu thức S ở dạng hậu, hãy biến đổi S về dạng tiền tố và in ra màn hình

Input Format

Dòng duy nhất chứa biểu thức S

Constraints

1<=len(S)<=1000

Output Format

In ra biểu thức tiền tố tương ứng.

**Intput**
```
AB+UV-/
```

**Output**
```
/+AB-UV
```

### CTDL_013 - [Ngăn xếp]. Bài 13. Hậu tố - Trung tố.

Cho biểu thức S ở dạng hậu, hãy biến đổi S về dạng trung tố và in ra màn hình

Input Format

Dòng duy nhất chứa biểu thức S

Constraints

1<=len(S)<=1000

Output Format

In ra biểu thức trung tố tương ứng.

**Intput**
```
AB+UV-/
```

**Output**
```
((A+B)/(U-V))
```

### CTDL_014 - [Ngăn xếp]. Bài 14. Tính toán giá trị biểu thức tiền tố.

Cho biểu thức tiền tố S, các số trong biểu thức chỉ là số có 1 chữ số, yêu cầu tính toán giá trị của biểu thức.

Input Format

Dòng duy nhất chứa biểu thức S

Constraints

S có độ dài không quá 1000

Output Format

In ra giá trị của biểu thức S.
 
**Intput**
```
+-7/451
```

**Output**
```
8
```
Explanation 0

### CTDL_015 - [Ngăn xếp]. Bài 15. Tính toán giá trị biểu thức hậu tố.

Cho biểu thức hậu tố S, các số trong biểu thức chỉ là số có 1 chữ số, yêu cầu tính toán giá trị của biểu thức.

Input Format

Dòng duy nhất chứa biểu thức S

Constraints

S có độ dài không quá 1000

Output Format

In ra giá trị của biểu thức S.

**Intput**
```
316*+9*
```

**Output**
```
81
```

### CTDL_016 - [Ngăn xếp]. Bài 16. Đảo từ.

Cho một đoạn văn có không quá 10000 từ, nhiệm vụ của bạn là in ra các từ trong đoạn văn theo thứ tự ngược.

Input Format

Gồm nhiều dòng, mỗi dòng gồm nhiều từ.

Constraints

Có không quá 10000 từ trong input

Output Format

In ra các từ trong đoạn văn theo thứ tự ngược.

**Intput**
```
C      
special word C++ word    28tech   
word programming   
word    programming C   
Python C++    
```

**Output**
```
C++ Python C programming word programming word 28tech word C++ word special C 
```

### CTDL_017 - [Ngăn xếp]. Bài 17. Next greater element (NGE).

Cho mảng A[] gồm N phần tử, nhiệm vụ của bạn làm tìm phần tử đầu tiên bên phải lớn hơn của mọi phần tử A[i] trong mảng, nếu phần tử nào không có phần tử bên phải lớn hơn thì in ra -1.

Input Format

Dòng đầu tiên chứa N : Số lượng phần tử trong mảng. Dòng thứ 2 chứa N số nguyên, mỗi số cách nhau một khoảng trắng.

Constraints

1<=N<=10^6; 1<=A[i]<=10^6;

Output Format

In ra đáp án của bài toán trên 1 dòng..

**Intput**
```
8
19 11 11 15 13 18 19 18 
```

**Output**
```
-1 15 15 18 18 19 -1 -1 
```

### CTDL_018 - [Ngăn xếp]. Bài 18. Phần tử nhỏ hơn bên phải.

Cho mảng A[] có n phần tử, nhiệm vụ của bạn là đối với mỗi phần tử A[i] trong mảng phải tìm ra phần tử nhỏ hơn đầu tiên nằm bên phải của phần tử lớn hớn hơn đầu tiên nằm bên phải của A[i]. Đối với những phần tử không có phần tử lớn hơn bên phải thì in ra -1 . Ví dụ A[] = {1, 5, 3, 3, 4, 1}, 1->5->3, 5->-1->-1, 3->4->-1, 3->4->-1, 4->-1->-1, 1->-1->-1.

Input Format

Dòng đầu tiên chứa N : Số lượng phần tử trong mảng. Dòng thứ 2 chứa N số nguyên, mỗi số cách nhau một khoảng trắng.

Constraints

1<=N<=10^6; 1<=A[i]<=10^6;

Output Format

In ra đáp án của bài toán trên 1 dòng.

**Intput**
```
5
11 18 12 18 10 
```

**Output**
```
12 -1 10 -1 -1 
```

### CTDL_019 - [Ngăn xếp]. Bài 19. Largest Rectangular Area in a Histogram.

Cho một biểu đồ gồm các cột với chiều cao H[i], nhiệm vụ của bạn là tìm hình chữ nhật có diện tích lớn nhất che phủ bởi các cột trong biểu đồ.

Image : (https://s3.amazonaws.com/hr-assets/0/1659347662-d3dc92b39b-histogram1.png)

Input Format

Dòng đầu tiên là N : số lượng cột trong biểu đồ. Dòng thứ 2 gồm N số là chiều cao các cột trong biểu đồ.

Constraints

1<=N<=10^5; 1 <= H[i]<=10^6

Output Format

In ra diện tích lớn nhất tìm được.

**Intput**
```
7
6 2 5 4 5 1 6
```

**Output**
```
12
```

### CTDL_020 - [Ngăn xếp]. Bài 20. Hình chữ nhật 0-1.

Cho một bảng kích thước NxM, được chia thành lưới ô vuông đơn vị N dòng M cột. Trên các ô của bảng ghi số 0 hoặc 1. Nhiệm vụ của bạn là tìm hình chữ nhật gồm các ô của bảng thoả mãn các điều kiện sau: - Hình chữ nhật đó chỉ gồm các số 1. - Cạnh hình chữ nhật song song với cạnh bảng. - Diện tích hình chữ nhật là lớn nhất.

Input Format

Dòng đầu tiên là N và M; N dòng tiếp theo mỗi dòng gồm M số 0 hoặc 1.

Constraints

1<=N, M<=500; Các phần tử trong bảng là 0 hoặc 1.

Output Format

In ra đáp án của bài toán.

**Intput**
```
6 6
1 0 0 1 1 0 
0 1 0 0 0 0 
0 0 1 0 0 1 
0 0 1 1 0 1 
0 1 1 0 0 1 
0 0 1 1 0 1 
```

**Output**
```
4
```

**Intput**
```
4 87
0 1 0 0 
0 1 1 0 
0 0 1 1 
0 1 1 1 
0 0 0 0 
0 1 0 1 
1 0 1 0 
0 0 0 0 
1 0 1 0 
1 1 1 0 
1 1 1 1 
0 0 0 0 
1 1 1 0 
1 0 0 0 
0 0 0 1 
1 0 1 0 
0 0 0 1 
1 0 0 0 
0 1 0 1 
1 1 1 0 
1 0 0 1 
0 1 0 1 
0 1 1 0 
1 0 0 1 
0 1 1 1 
0 0 1 1 
1 1 0 1 
0 1 0 0 
0 1 0 0 
1 0 1 1 
1 1 1 0 
1 1 0 1 
0 1 1 1 
0 1 1 0 
0 1 1 1 
1 1 1 0 
1 1 0 1 
1 0 1 1 
0 0 1 1 
1 0 1 1 
0 1 0 1 
1 0 1 0 
0 1 1 0 
0 1 1 0 
0 0 0 0 
1 1 1 1 
1 1 1 1 
0 0 1 0 
0 1 0 0 
0 0 0 0 
0 0 1 0 
0 1 1 0 
1 0 1 0 
0 0 0 0 
0 0 0 1 
1 0 1 0 
1 0 0 1 
1 1 0 1 
0 1 0 0 
0 1 0 0 
1 0 0 1 
1 0 0 1 
0 0 1 1 
0 1 1 0 
0 1 1 0 
1 0 0 1 
0 1 0 0 
1 1 0 1 
1 1 0 0 
1 0 0 0 
1 1 0 1 
0 1 1 1 
1 1 1 0 
1 0 1 1 
0 1 0 1 
1 1 0 1 
1 0 0 1 
1 0 1 1 
0 0 1 1 
1 0 0 0 
0 0 1 0 
1 0 0 1 
1 1 1 0 
1 0 0 1 
1 0 0 1 
0 0 1 1 
0 0 1 1
```

**Output**
```
9
```

**Intput**
```
11 13
0 0 0 0 0 1 0 0 0 0 0 0 0
0 0 0 0 1 1 1 0 0 0 0 0 0
0 0 1 1 1 1 1 1 1 0 0 0 0
0 0 1 1 1 1 1 1 1 0 0 0 0
0 1 1 1 1 1 1 1 1 1 0 0 0
1 1 1 1 1 1 1 1 1 1 1 0 0
0 1 1 1 1 1 1 1 1 1 0 0 0
0 0 1 1 1 1 1 1 1 0 0 0 0
0 0 1 1 1 1 1 1 1 0 0 0 0
0 0 0 0 1 1 1 0 0 0 0 1 1
0 0 0 0 0 1 0 0 0 0 0 1 1
```

**Output**
```
49
```