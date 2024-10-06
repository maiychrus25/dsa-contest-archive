# Đề cấu trúc dữ liệu và giải thuật

## Author By : Nịnh Thanh Khương (MAIY)

### CTDL_001 _ [Two Pointer]. Bài 1. Trộn 2 dãy.

Cho 2 mảng A[] và B[] có N và M phần tử đã được sắp xếp theo thứ tự tăng dần, nhiệm vụ của bạn là trộn 2 mảng này thành một mảng và sắp xếp theo thứ tự tăng dần. Độ phức tạp mong muốn là tuyến tính.

Input Format

Dòng đầu tiên là N và M

Dòng 2 là N số trong mảng A[]

Dòng 3 là M số trong mảng B[]

Constraints

1<=N,M<=10^7

1<=A[i],B[i]<= 10^9

Output Format

In ra mảng tăng dần sau khi trộn A[] và B[].

**Input**
```
6 6
1 2 4 4 9 10 
4 4 5 6 6 8 
```

**Output**
```
1 2 4 4 4 4 5 6 6 8 9 10 
```

### CTDL_002 - [Two Pointer]. Bài 2. 28Tech_Smaller.

Cho 2 mảng A[] và B[] có N và M phần tử đã được sắp xếp theo thứ tự tăng dần, nhiệm vụ của bạn là đối với mỗi phần tử trong mảng B[] hãy đếm xem trong mảng A[] có bao nhiêu phần tử nhỏ hơn nó.

Input Format

Dòng đầu tiên là N và M

Dòng 2 là N số trong mảng A[]

Dòng 3 là M số trong mảng B[]

Constraints

1<=N,M<=10^7

1<=A[i],B[i]<= 10^9

Output Format

In ra đáp án của bài toán.

**Input**
```
6 7
2 3 6 6 6 8 
5 5 5 6 6 7 10 
```

**Output**
```
2 2 2 2 2 5 6 
```

### CTDL_003 - [Two Pointer]. Bài 3. 28Tech_Numer_Of_Equal.

Cho 2 mảng A[] và B[] có N và M phần tử đã được sắp xếp theo thứ tự tăng dần, nhiệm vụ của bạn là hãy đếm xem trong 2 mảng tồn tại bao nhiêu cặp i, j sao cho A[i] = B[j]

Input Format

Dòng đầu tiên là N và M

Dòng 2 là N số trong mảng A[]

Dòng 3 là M số trong mảng B[]

Constraints

1<=N,M<=10^7

1<=A[i],B[i]<= 10^9

Output Format

In ra đáp án của bài toán.

**Input**
```
6 7
3 3 3 4 7 9 
2 3 3 5 6 9 10  
```

**Output**
```
7
```

### CTDL_004 - [Two Pointer]. Bài 4. Phát quà Noel.

Nhân dịp lễ Giáng Sinh 2022, 28Tech tổ chức phát quà cho các bạn nhỏ. Có N món quà được xếp thành hàng ngang, mỗi món quà đều có khối lượng cho trước. Tèo là một đứa trẻ cũng như nhiều đứa trẻ khác chỉ muốn có càng nhiều phần quà càng tốt, không cần biết tới khối lượng của từng mốn quà nặng nhẹ ra sao.

Tuy nhiên chiếc túi của Tèo chỉ mảng được trọng lượng tối đa là S. Bạn hãy xác định xem số lượng phần quà mà Tèo có thể lựa chọn tối đa là bao nhiêu để có thể không vượt quá trọng lượng tối đa mà cái túi có thể chịu được. Ngoài ra trong lúc chọn quà Tèo chỉ có thể chọn các phần quà xếp cạnh nhau mà thôi.

Input Format

Dòng đầu tiên là N và S

Dòng thứ 2 là trọng lượng của N phần quà

Constraints

1<=N<=10^6

1<=S<=10^9

Trọng lượng các phần quà là số nguyên dương không quá 10^6

Output Format

In ra số phần quà tối đa mà Tèo có thể lấy được.

**Intput**
```
11 10
3 1 4 1 5 3 4 1 5 2 2
```

**Output**
```
4
```

### CTDL_005 - [Two Pointer]. Bài 5. Phát quà Noel 2.

Nhân dịp lễ Giáng Sinh 2022, 28Tech tổ chức phát quà cho các bạn nhỏ. Có N món quà được xếp thành hàng ngang, mỗi món quà đều có khối lượng cho trước. Tí là một đứa trẻ không như nhiều đứa trẻ khác, Tí chỉ muốn chọn ít phần quà càng tốt miễn là tổng các phần quà này lớn hơn hoặc bằng S. Tí chỉ có thể lựa chọn các phần quà đặt cạnh nhau, bạn hãy xác định xem Tí có thể chọn tối thiểu bao nhiêu phần quà để tổng khối lượng của các phần quà lớn hơn hoặc bằng S.

Input Format

Dòng đầu tiên là N và S

Dòng thứ 2 là trọng lượng của N phần quà

Constraints

1<=N<=10^6

1<=S<=10^9

Trọng lượng các phần quà là số nguyên dương không quá 10^6

Output Format

In ra số lượng phần quà ít nhất có thể hoặc in ra -1 nếu không tồn tại đáp án.

**Intput 0**
```
14 14
4 4 5 1 3 1 3 4 1 1 5 4 1 4 
```

**Output 0**
```
4
```

### CTDL_006 - [Two Pointer]. Bài 6. 28Tech_SegCount1.

Cho mảng A[] gồm N số nguyên và số nguyên S, nhiệm vụ của bạn là đếm xem có bao nhiêu mảng con các phần tử liên tiếp trong mảng mà tổng không vượt quá S.

Input Format

Dòng đầu tiên là N và S

Dòng thứ 2 là N số trong mảng A[]

Constraints

1<=N<=10^6

1<=A[i]<=10^6

1<=S<=10^9

Output Format

In ra số lượng mảng con thỏa mãn.

**Intput**
```
13 14
5 4 5 2 4 5 1 1 2 5 5 2 2 
```

**Output**
```
47
```

### CTDL_007 - [Two Pointer]. Bài 7. 28Tech_SegCount2.

Cho mảng A[] gồm N số nguyên và số nguyên S, nhiệm vụ của bạn là đếm xem có bao nhiêu mảng con các phần tử liên tiếp trong mảng mà tổng ít nhất bằng S

Input Format

Dòng đầu tiên là N và S

Dòng thứ 2 là N số trong mảng A[]

Constraints

1<=N<=10^6

1<=A[i]<=10^6

1<=S<=10^9

Output Format

In ra số lượng mảng con thỏa mãn.

**Intput**
```
7 20
2 6 4 3 6 8 9
```

**Output**
```
9
```

### CTDL_008 - [Two Pointer]. Bài 8. 28Tech_SegCount3.

Cho mảng A[] gồm N số nguyên và số nguyên K, nhiệm vụ của bạn là đếm xem có bao nhiêu mảng con các phần tử liên tiếp trong mảng mà số lượng phần từ khác nhau trong mảng con này không vượt quá K.

Input Format

Dòng đầu tiên là N và K

Dòng thứ 2 là N số trong mảng A[]

Constraints

1<=K<=N<=10^5

1<=A[i]<=10^6

Output Format

In ra số lượng mảng con thỏa mãn đề bài.

**Intput**
```
11 3
5 4 4 5 4 4 2 1 5 2 4 
```

**Output**
```
42
```

### CTDL_009 - [Two Pointer]. Bài 9. 28Tech_SegCount4.

Cho mảng A[] gồm N số nguyên và số nguyên K, nhiệm vụ của bạn là đếm xem có bao nhiêu mảng con các phần tử liên tiếp trong mảng mà độ chênh lệch giữa phần tử lớn nhất và phần tử nhỏ nhất trong mảng con đó không vượt quá K

Input Format

Dòng đầu tiên là N và K

Dòng thứ 2 là N số trong mảng A[]

Constraints

1<=N<=10^5

1<=A[i],K<=10^6

Output Format

In ra số lượng mảng con thỏa mãn đề bài.

**Intput**
```
10 1
2 3 1 3 1 4 1 3 1 2
```

**Output**
```
12
```

### CTDL_010 - [Two Pointer]. Bài 10. TwoSum.

Cho mảng A[] gồm N phần tử và số nguyên K, hãy kiểm tra xem trong mảng có 2 phần tử A[i], A[j] với i khác j và A[i] + A[j] = K hay không ? Bài này các bạn có thể giải theo 3 cách : Binary search, Hai con trỏ, Map.

Input Format

Dòng đầu tiên là N và K

Dòng thứ 2 là N số trong mảng A[]

Constraints

1<=N<=5000

1<=A[i],K<=10^9

Output Format

In ra YES nếu tồn tại, ngược lại in ra NO.

**Intput**
```
5 28
2 1 10 5 9 
```

**Output**
```
NO
```

**Intput**
```
7 12
8 3 8 5 5 9 8 
```

**Output**
```
YES
```

### CTDL_011 - [Two Pointer]. Bài 11. Sum of three values.

Cho mảng A[] gồm N phần tử và số nguyên K, hãy kiểm tra xem trong mảng có 3 phần tử A[i], A[j], A[k] với i, j, k khác nhau và A[i] + A[j] + A[k] = K hay không ?

Input Format

Dòng đầu tiên là N và K

Dòng thứ 2 là N số trong mảng A[]

Constraints

1<=N<=10^5

1<=A[i],K<=10^9

Output Format

In ra YES nếu tồn tại, ngược lại in ra NO.

**Intput**
```
NO
```

**Output**
```
YES
```

### CTDL_012 - [Two Pointer]. Bài 12. Sum of four values.

Cho mảng A[] gồm N phần tử và số nguyên K, hãy kiểm tra xem trong mảng có 3 phần tử A[i], A[j], A[k], A[l] với i, j, k, l khác nhau và A[i] + A[j] + A[k] + A[l] = K hay không ?

Input Format

Dòng đầu tiên là N và K

Dòng thứ 2 là N số trong mảng A[]

Constraints

1<=N<=1000

1<=A[i],K<=10^9

Output Format

In ra YES nếu tồn tại, ngược lại in ra NO.

**Intput**
```
6 28
3 6 7 9 1 6 
```

**Output**
```
YES
```

### CTDL_013 - [Two Pointer]. Bài 13. Xâu 28.

28tech rất yêu thích con số 28 vì thế anh ta có bài toán sau và nhờ bạn tìm lời giải. Cho một xâu kí tự S chỉ bao gồm kí tự 2 và kí tự 8, bạn hãy tìm xâu con liên tiếp có độ dài lớn nhất mà trong đó chứa nhiều nhất X kí tự 2 và Y kí tự 8.

Input Format

Dòng 1 chứa xâu S

Dòng 2 chứa 2 số X, Y

Constraints

2 <=len(S) <= 10^6
Output Format

In ra đáp án của bài toán.

**Intput**
```
8228282888
3 3
```

**Output**
```
6
```