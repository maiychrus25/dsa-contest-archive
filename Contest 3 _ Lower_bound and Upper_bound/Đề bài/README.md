# Đề cấu trúc dữ liệu và giải thuật

## Author By : Nịnh Thanh Khương (MAIY)

### CTDL_001 _ [Comparator_Binary Search]. Bài 1. Comparator.

Bài 1. Cho mảng A[] gồm N phần tử, bạn hãy sắp xếp các phần tử trong mảng theo yêu cầu như sau :

Sắp xếp số lượng chữ số chẵn xuất hiện trong số tăng dần, nếu 2 số còn cùng số lượng chữ số chẵn thì số nhỏ hơn in trước.

Sắp xếp theo số lượng chữ số lẻ xuất hiện trong số ban đầu tăng dần, nếu 2 số có cùng số lượng chữ số lẻ thì số nào xuất hiện trước sẽ in ra trước. (Bài này các bạn làm theo mảng và vector để luyện tập thêm)

Input Format

Dòng 1 là N : số lượng phần tử trong mảng

Dòng 2 là N số trong mảng

Constraints

1<=N<=10^5

0<=A[i]<=10^9

Output Format

Dòng 1 in ra các phần tử sau khi sắp xếp theo yêu cầu 1

Dòng 2 in ra các phần tử sau khi sắp xếp theo yêu cầu 2.

**Input**
```
12
4 9 5 7 15 4 13 15 1 8 4 15 
```

**Output**
```
1 5 7 9 13 15 15 15 4 4 4 8 
4 4 8 4 9 5 7 1 15 13 15 15 
```

### CTDL_002 - [Comparator_Binary Search]. Bài 2. Sắp xếp theo trị tuyệt đối.

Cho mảng A[] gồm N phần tử và số nguyên dương X, bạn hãy sắp xếp các phần tử trong mảng theo yêu cầu như sau :

Sắp xếp các phần tử trong mảng theo abs của hiệu của các phần tử này với X tăng dần(tính trị tuyệt đối của A[i] với X rồi sắp tăng dần). Nếu có 2 phần tử có cùng giá trị sắp xếp này thì số nào nhỏ hơn sẽ in trước.

Sắp xếp so cho các phần tử là số chẵn đứng trước, các phần tử là số lẻ đứng sau, trong đó chẵn tăng dần, lẻ giảm dần với 1 comparator duy nhất, không tách mảng.

Input Format

Dòng 1 là N và X : số lượng phần tử trong mảng và số X

Dòng 2 là N số trong mảng

Constraints

1<=N<=10^5

0<=A[i], X<=10^9

Output Format

Dòng 1 in ra các phần tử sau khi sắp xếp theo yêu cầu 1

Dòng 2 in ra các phần tử sau khi sắp xếp theo yêu cầu 2.

**Input**
```
14 26
83 86 49 15 31 81 33 10 77 38 49 86 71 28 
```

**Output**
```
28 31 33 15 38 10 49 49 71 77 81 83 86 86 
10 28 38 86 86 83 81 77 71 49 49 33 31 15 
```

### CTDL_003 - [Comparator_Binary Search]. Bài 3. BRT.

Thành phố X có N thị trấn trên trục đường chính. Tọa độ của các thị trấn lần lượt là a[1],a[2], …, a[N], các tọa độ này là phân biệt, không có 2 tọa độ nào trùng nhau. Chính quyền thành phố muốn xây dựng một tuyến buýt nhanh BRT để kết nối 2 thị trấn gần nhau nhất với nhau. Bạn hãy tính thử xem chiều dài của tuyến buýt này bằng bao nhiêu? Và có bao nhiêu cặp thị trấn có tiềm năng giống nhau để xây dựng tuyến BRT này.

Input Format

Dòng đầu tiên là số nguyên N (N ≤ 1000 000). Dòng tiếp theo gồm N số nguyên A[i]

Constraints

N ≤ 1000 000;-10^9 ≤ A[i] ≤ 10^9

Output Format

In ra 2 số nguyên C và D, lần lượt là khoảng cách ngắn nhất giữa 2 thị trấn, và số lượng cặp thị trấn có cùng khoảng cách ngắn nhất này..

**Input**
```
4
6 -3 0 4
```

**Output**
```
2 1
```
Explanation 0

Khoảng cách nhỏ nhất giữa 2 trị trấn là giữa thị trấn có tọa độ 4 và tọa độ 6.

### CTDL_004 - [Comparator_Binary Search]. Bài 4. Pair sort.

Cho mảng A[] gồm N điểm trong hệ tọa độ Oxy, hãy sắp xếp các điểm này theo khoảng cách về gốc tọa độ tăng dần, nếu 2 điểm có cùng khoảng cách tới gốc tọa độ thì in ra theo hoành độ tăng dần, nếu tiếp tục 2 điểm này có cùng hoành độ thì in ra theo thứ tự tung độ tăng dần.

Input Format

Dòng đầu tiên là N : số lượng điểm

N dòng tiếp theo mỗi dòng là 2 số nguyên x, y tương ứng với hoành độ và tung độ

Constraints

1<=N<=10^5;
-1000<=x,y<=1000;
Output Format

In ra các điểm sau khi sắp xếp.

**Intput**
```
13
-42 -76
47 43
12 7
-62 31
7 64
42 -92
-89 60
45 41
3 54
-41 40
20 -24
88 42
0 12
```

**Output**
```
0 12
12 7
20 -24
3 54
-41 40
45 41
47 43
7 64
-62 31
-42 -76
88 42
42 -92
-89 60
```

### CTDL_005 - [Comparator_Binary Search]. Bài 5. Sort pair 2.

Cho các điểm trong hệ tọa độ OXYZ, nhiệm vụ của bạn là sắp xếp các điểm này theo hoành độ tăng dần, nếu có cùng hoành độ thì sắp theo tung độ tăng dần, nếu có cùng tùng độ tiếp tục sắp xếp theo cao độ tăng dần. Sử dụng pair như sau để lưu các tọa độ này :

```cpp
pair<int, pair<int, int>>
```

Input Format

Dòng đầu tiên là N : số lượng điểm.

N dòng tiếp theo mỗi dòng là 3 số nguyên x, y, z tương ứng với 1 điểm

Constraints

1<=N<=10^5

x, y, z là số nguyên dương không quá 1000

Output Format

In ra các điểm sau khi sắp xếp.

**Intput 0**
```
12
37 4 54
37 25 75
88 46 30
40 40 90
87 99 80
73 76 49
20 95 25
52 3 8
65 79 56
88 65 87
51 50 12
87 29 44
```

**Output 0**
```
20 95 25
37 4 54
37 25 75
40 40 90
51 50 12
52 3 8
65 79 56
73 76 49
87 29 44
87 99 80
88 46 30
88 65 87
```

### CTDL_006 - [Comparator_Binary Search]. Bài 6. Sắp xếp lẻ.

Cho mảng A[] gồm N phần tử. Sắp xếp sao cho số nào có nhiều số lẻ hơn thì đứng trước, trong trường hợp nhiều số có cùng chữ số lẻ thì số nào nhỏ hơn sẽ đứng trước

Input Format

Dòng 1 là N : số lượng phần tử trong mảng

Dòng 2 là N số trong mảng

Constraints

1<=N<=10^6

0<=A[i]<=10^9

Output Format

In ra các số sau khi sắp xếp.

**Intput**
```
11
4456 10493 23600 32757 6911 15236 14074 22458 32132 28596 15209 
```

**Output**
```
32757 6911 10493 15209 15236 32132 14074 28596 4456 22458 23600
```

### CTDL_007 - [Comparator_Binary Search]. Bài 7. Sắp xếp 0, 6, 8.

Cho mảng A[] gồm N phần tử. Sắp xếp sao cho số có nhiều chữ số 0, 6 hoặc 8 hơn đứng trước, nếu có cùng số lượng chữ số 0 6 8 thì số nào nhỏ hơn sẽ đứng trước

Input Format

Dòng 1 là N : số lượng phần tử trong mảng

Dòng 2 là N số trong mảng

Constraints

1<=N<=10^6

0<=A[i]<=10^9

Output Format

In ra các số sau khi sắp xếp.

**Intput**
```
14
25556 11105 32129 8765 25187 22479 21283 5842 4471 23648 26441 28433 23517 20475 
```

**Output**
```
8765 23648 5842 11105 20475 21283 25187 25556 26441 28433 4471 22479 23517 32129 
```

### CTDL_008 - [Comparator_Binary Search]. Bài 8. Sắp xếp chữ số nguyên tố.

Cho mảng A[] gồm N phần tử. Sắp xếp sao cho số có nhiều chữ số nguyên tố hơn sẽ đứng trước, trong trường hợp các số có cùng số lượng chữ số nguyên tố thì số nào xuất hiện trước in ra trước

Input Format

Dòng 1 là N : số lượng phần tử trong mảng

Dòng 2 là N số trong mảng

Constraints

1<=N<=10^6

0<=A[i]<=10^9

Output Format

In ra các số sau khi sắp xếp.

**Intput**
```
18
16501 5898 7388 26663 17330 15803 6865 3695 3495 20918 4244 580 29707 5410 11716 4765 12423 10073  
```

**Output**
```
17330 29707 12423 7388 26663 15803 3695 3495 4765 10073 16501 5898 6865 20918 4244 580 5410 11716 
```

### CTDL_009 - [Comparator_Binary Search]. Bài 9. Sắp xếp pair theo second, first.

Cho mảng pair A[] gồm N pair, sắp xếp mảng pair theo second tăng dần, nếu second bằng nhau thì sắp cho first giảm dần

Input Format

Dòng 1 là N : số lượng phần tử trong mảng

N dòng tiếp theo là N pair trong mảng

Constraints

1<=N<=10^6

Các phần tử của pair là số int

Output Format

In ra các pair sau khi sắp xếp.

**Intput**
```
15
63 40
19 28
4 48
26 64
52 46
76 86
16 81
57 28
54 95
80 10
17 36
10 19
37 74
9 55
32 85
```

**Output**
```
80 10
10 19
57 28
19 28
17 36
63 40
52 46
4 48
9 55
26 64
37 74
16 81
32 85
76 86
54 95
```

### CTDL_010 - [Comparator_Binary Search]. Bài 10. Sắp xếp pair 2.

Cho mảng pair A[] gồm N pair, sắp xếp mảng pair abs(first - second) tăng dần, nếu cùng abs(first - second) thì sắp theo first tăng dần, nếu first bằng nhau thì cho second giảm dần

Input Format

Dòng 1 là N : số lượng phần tử trong mảng

N dòng tiếp theo là N pair trong mảng

Constraints

1<=N<=10^6

Các phần tử của pair là số int

Output Format

In ra các pair sau khi sắp xếp.

**Intput**
```
5
2 -8 2 9 0 
-5 6 6 -1 6 
3 5 0 2 9 
9 -8 9 7 0 
-4 6 1 -2 0 
```

**Output**
```
40
```

Explanation 0

Đường đi có tổng lớn nhất : 9 + 6 + 9 + 7 + 9 = 40

### CTDL_011 - [Comparator_Binary Search]. Bài 11. First position.

Cho mảng A[] gồm N phần tử được sắp xếp theo thứ tự tăng dần, nhiệm vụ của bạn là tìm vị trí đầu tiên của X trong mảng hoặc kết luận là X không xuất hiện.

Cài đặt theo cách dùng mảng với vector

Lưu ý bài này các bạn cần code bằng 2 cách : Tự cài đặt theo hướng dẫn trong slide và sử dụng hàm lower_bound. Độ phức tạp cần đạt được cho code là O(logN)

Input Format

Dòng 1 là N và X : số lượng phần tử trong mảng và X

Dòng 2 gồm N số viết cách nhau 1 dấu cách

Constraints

1<=N<=1000

0<=A[i]<=10^9

Output Format

In ra vị trí đầu tiên (theo chỉ số tính từ 0) của phần tử X hoặc in ra -1 nếu X không xuất hiện trong mảng.

**Intput**
```
16 9
0 1 2 3 3 3 7 7 8 8 11 11 12 12 15 15 
```

**Output**
```
-1
```


**Intput**
```
10 3
1 1 1 2 2 2 3 3 3 3
```

**Output**
```
6
```

### CTDL_012 - [Comparator_Binary Search]. Bài 12. Last position.

Cho mảng A[] gồm N phần tử được sắp xếp theo thứ tự tăng dần, nhiệm vụ của bạn là tìm vị trí cuối cùng của X trong mảng hoặc kết luận là X không xuất hiện.

Lưu ý bài này các bạn cần code bằng 2 cách : Tự cài đặt theo hướng dẫn trong slide và sử dụng hàm upper_bound. Gợi ý là tìm upper_bound vs X rồi dịch trái 1 phần tử. Độ phức tạp cần đạt được cho code là O(logN)

Input Format

Dòng 1 là N và X : số lượng phần tử trong mảng và X

Dòng 2 gồm N số viết cách nhau 1 dấu cách

Constraints

1<=N<=1000

0<=A[i]<=10^9

Output Format

In ra vị trí cuối cùng (theo chỉ số tính từ 0) của phần tử X hoặc in ra -1 nếu X không xuất hiện trong mảng.

**Intput**
```
6 3
1 2 3 3 3 4 
```

**Output**
```
4
```

### CTDL_013 - [Comparator_Binary Search]. Bài 13. Lớn nhất nhỏ hơn hoặc bằng X.

Cho mảng A[] gồm N phần tử được sắp xếp theo thứ tự tăng dần, nhiệm vụ của bạn là giá trị của phần tử lớn nhất nhỏ hơn hoặc bằng X trong mảng hoặc kết luận là không xuất hiện.

Lưu ý bài này các bạn cần code bằng 2 cách : Tự cài đặt theo hướng dẫn trong slide và sử dụng hàm upper_bound. Độ phức tạp cần đạt được cho code là O(logN)

Input Format

Dòng 1 là N và X : số lượng phần tử trong mảng và X

Dòng 2 gồm N số viết cách nhau 1 dấu cách

Constraints

1<=N<=1000

0<=A[i]<=10^9

Output Format

In ra đáp án của bài toán hoặc in ra NOT FOUND nếu không tìm thấy phần tử lớn nhất <= X.

**Intput**
```
10 3
1 2 2 2 2 4 5 6 7 110
```

**Output**
```
2
```

### CTDL_014 - [Comparator_Binary Search]. Bài 14. Nhỏ hơn.

Cho mảng A[], B[] gồm N và M phần tử, nhiệm vụ của bạn là với mỗi phần tử trong mảng A[] bạn hãy chỉ ra có bao nhiêu phần tử trong mảng B[] nhỏ hơn nó.

Gợi ý : Sort mảng B[] rồi dùng binary_search biến đổi hoặc lower_bound, upper_bound.

Input Format

Dòng 1 là N và M, dòng 2 là mảng A[], dòng 3 là mảng B[]

Constraints

1<=N,M<=10^6

0<=A[i],B[i]<=10^9

Output Format

In ra kết quả của bài toán.
 
**Intput**
```
5 8
2 8 7 2 8 
9 3 7 1 0 4 1 5 
```

**Output**
```
3 7 6 3 7 
```

### CTDL_015 - 3 7 6 3 7 .

Cho mảng A[], B[] gồm N và M phần tử, nhiệm vụ của bạn là với mỗi phần tử trong mảng A[] bạn hãy chỉ ra có bao nhiêu phần tử trong mảng B[] lớn hơn nó.

Gợi ý : Sort mảng B[] rồi dùng binary_search biến đổi hoặc lower_bound, upper_bound.

Input Format

Dòng 1 là N và M, dòng 2 là mảng A[], dòng 3 là mảng B[]

Constraints

1<=N,M<=10^6

0<=A[i],B[i]<=10^9

Output Format

In ra kết quả của bài toán.

**Intput**
```
13 8
6 2 0 2 2 9 2 7 0 9 8 7 7 
7 7 3 4 6 3 0 8 
```

**Output**
```
3 7 7 7 7 0 7 1 7 0 0 1 1 
```

### CTDL_016 - [Comparator_Binary Search]. Bài 16. Lớn hơn hoặc bằng.

Cho mảng A[], B[] gồm N và M phần tử, nhiệm vụ của bạn là với mỗi phần tử trong mảng A[] bạn hãy chỉ ra có bao nhiêu phần tử trong mảng B[] lớn hơn hoặc bằng nó.

Gợi ý : Sort mảng B[] rồi dùng binary_search biến đổi hoặc lower_bound, upper_bound.

Input Format

Dòng 1 là N và M, dòng 2 là mảng A[], dòng 3 là mảng B[]

Constraints

1<=N,M<=10^6

0<=A[i],B[i]<=10^9

Output Format

In ra kết quả của bài toán.

**Intput**
```
11 9
8 1 5 9 6 7 4 0 8 6 2 
8 4 0 4 8 6 2 8 5 
```

**Output**
```
3 8 5 0 4 3 7 9 3 4 8 
```

### CTDL_017 - [Comparator_Binary Search]. Bài 17. Số trong đoạn.

Cho mảng A[] gồm N phần tử, có nhiều đoạn [L, R] và bạn phải trả lời trong mảng A[] có bao nhiêu phần tử thuộc đoạn [L, R].

Gợi ý : Sort mảng a 1 lần, tìm vị trí đầu tiên của phần tử >= L, tìm vị trí cuối cùng của phần tử <= R, lấy vị trí cuối - vị trí đầu + 1 là ra kết quả. Độ phức tạp O(NlogN)

Input Format

Dòng 1 là N : Số lượng phần tử trong mảng

Dòng 2 là N số trong mảng

Dòng 3 là Q : Số lượng đoạn [L, R]

Q dòng tiếp theo mỗi dòng là 2 số L, R

Constraints

1<=N<=10^6

0<=A[i]<=10^9

1<=Q<=1000

0<=L<=R<=10^9

Output Format

In ra đáp án trên từng dòng.

**Intput**
```
9
14 14 0 8 2 0 13 2 8 
5 
2 10
6 6
1 5
3 4
1 3
```

**Output**
```
4
0
2
0
2
```

### CTDL_018 - [Comparator_Binary Search]. Bài 18. Đếm cặp số.

Cho mảng A[] gồm N phần tử và số nguyên K, bạn hãy đếm xem trong mảng có bao nhiêu cặp phần tử A[i], A[j] với i khác j mà có độ chênh lệnh giữa chúng bằng K.

Gợi ý : Sort mảng A[], duyệt qua từng chỉ số i trong mảng, với mỗi chỉ số i tìm vị trí đầu tiên và vị trí cuối cùng của A[i] + K để đếm số cặp phần tử có thể kết hợp với A[i] để tạo thành cặp có chênh lệnh bằng K.

Input Format

Dòng 1 gồm N và K

Dòng 2 gồm N phần tử trong mảng A[]

Constraints

1<=N<=10^6

0<=K<=10^6

0<=A[i]<=10^9

Output Format

In ra số cặp thỏa mãn.

**Intput**
```
10 2
4 2 2 6 0 8 3 1 0 7 
```

**Output**
```
9
```

### CTDL_019 - [Comparator_Binary Search]. Bài 19. Truy vấn phần tử trong mảng..

Cho dãy số A[] gồm có N phần tử, bạn hãy trả lời các truy vấn để xác định xem phần tử X nào đó có nằm trong mảng hay không? Bạn hãy thử giải bài này bằng 3 cách : Set, Map, Binary Search.

Nếu dùng set, map để lưu mảng A[] mỗi truy vấn tìm kiếm (hàm find) bạn chỉ mất độ phức tạp O(logN) thay vì O(N) như duyệt tuần tự, tương tự bạn có thể sort mảng A[] để áp dụng tìm kiếm nhị phân trên mỗi truy vấn.

Input Format

Dòng đầu tiên là số nguyên N.

Dòng thứ 2 gồm N số nguyên A[i]

Dòng thứ 3 là số lượng truy vấn Q.

Q dòng tiếp theo mỗi dòng là một số nguyên X.

Constraints

1≤ N ≤ 10^5; 0 ≤ A[i], X ≤ 10^9; 1≤ Q ≤ 1000;

Output Format

Đối với mỗi truy vấn in ra YES nếu phần tử X xuất hiện trong mảng, ngược lại in ra NO.

**Intput**
```
5
1 2 1 3 4
2
1 
6
```

**Output**
```
YES
NO
```

### CTDL_020 - [Comparator_Binary Search]. Bài 20. Lower_bound, Upper_bound.

Cho mảng A[] gồm N phần tử ĐÃ SẮP XẾP TĂNG DẦN và số nguyên X, nhiệm vụ của bạn là :

In ra chỉ số đầu tiên của phần tử >= X trong mảng, nếu không có phần tử nào >=X thì in ra -1.
In ra chỉ số đầu tiên của phần tử > X trong mảng, nếu không có phần tử nào > X thì in ra - 1.
In ra chỉ số đầu tiên của phần tử X trong mảng, nếu X không tồn tại in ra -1.
In ra chỉ số cuối cùng của phần tử X trong mảng, nếu X không tồn tại in ra -1.
Từ kết quả của 3 và 4 in ra số lần xuất hiện của X trong mảng.
CHÚ Ý : Bạn code với 2 trường hợp, sử dụng mảng và vector, chỉ sử dụng hàm lower_bound và upper_bound

Input Format

Dòng 1 là N : số lượng phần tử trong mảng

Dòng 2 là N số trong mảng

Constraints

1<=N<=10^5

0<=A[i]<=10^9

Output Format

In ra 5 dòng kết quả của 5 yêu cầu.

**Intput**
```
12 8
2 3 4 4 5 6 8 8 8 8 10 10 
```

**Output**
```
6
10
6
9
4
```