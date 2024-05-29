# Đề cấu trúc dữ liệu và giải thuật

## Author By : Nịnh Thanh Khương (MAIY)

### CTDL_001 _ [Mảng Cộng Dồn - Mảng Hiệu]. Bài 1. Xây dựng mảng cộng dồn.

Cho mảng số nguyên A[] gồm N phần tử, mảng cộng dồn của A[] là mảng F[] với tính chất F[i] lưu tổng các phần tử từ chỉ số 0 tới chỉ số i của mảng A[]. Bạn hãy xây dựng mảng cộng dồn F[]

Input Format

Dòng 1 là N

Dòng 2 là N số nguyên

Constraints

1<=N<=10^6

1<=A[i]<=10^9

Output Format

In ra mảng cộng dồn.

**Input**
```
6
8 7 6 5 6 6 
```

**Output**
```
8 15 21 26 32 38 
```

### CTDL_002 - [Mảng Cộng Dồn - Mảng Hiệu]. Bài 2. Truy vấn tổng tĩnh.

Cho mảng số nguyên A[] gồm N phần tử, có Q truy vấn, mỗi truy vấn là 2 số L, R bạn hãy tính tổng các số từ chỉ số L tới chỉ số R của mảng.

Input Format

Dòng 1 là N và Q

Dòng 2 là N số nguyên

Q dòng tiếp theo mỗi dòng là 1 truy vấn

Constraints

1<=N,Q<=10^6

1<=A[i]<=10^9

0<=L<=R<=N-1

Output Format

In ra kết quả của mỗi truy vấn trên 1 dòng.

**Input**
```
11 3
6 5 9 7 7 6 7 7 5 9 7 
1 9
1 10
0 8
```

**Output**
```
62
69
59
```

### CTDL_003 - [Mảng Cộng Dồn - Mảng Hiệu]. Bài 3. Thu hoạch cà rốt.

Tèo hiện tại đã bỏ làm lập trình viên và trở về về quê trồng rau nuôi cá, anh ta có một mảnh vườn hình chữ nhật có kích thước NxM. Anh ta chia vườn của mình thành NXM ô vuông và trồng vào đó một cây cà rốt, tới vụ thu hoạch có những cây cà rốt bị chết và có những cây cà rốt có củ, anh ta muốn biết với mỗi mảnh vườn hình chữ nhật bắt đầu từ hàng x1 tới hàng x2 và từ cột y1 tới cột y2 thì số cà rốt thu hoạch được là bao nhiêu.

Biết rằng mảnh vườn được mô tả bởi một ma trận nhị phân, 0 tương ứng với cây cà rốt chất và 1 tương ứng với cây cà rốt có củ.

Input Format

Dòng 1 là N và M

N dòng tiếp theo mỗi dòng M số mô tả mảnh vườn

Dòng tiếp theo là Q : số lượng truy vấn

Q dòng tiếp theo mỗi dòng gồm 4 số : x1, x2, y1, y2

Constraints

1<=N,M<=1000

1<=Q<=10^5

1<=x1,x2<=N, 1<=y1,y2<=M

Output Format

Đối với mỗi truy vấn in ra số lượng cà rốt thu hoạch.

**Input**
```
8 8
1 1 0 0 0 1 1 1 
1 0 0 0 1 1 1 1 
0 1 1 1 0 0 1 0 
1 1 1 1 0 1 1 0 
1 1 1 1 1 0 1 1 
1 0 0 1 0 1 0 1 
0 0 0 0 1 0 1 0 
1 1 0 0 0 1 0 1 
3
2 3 1 7
2 2 2 7
1 2 1 8
```

**Output**
```
8
3
10
```

### CTDL_004 - [Mảng Cộng Dồn - Mảng Hiệu]. Bài 4. Mảng hiệu.

Cho mảng số nguyên A[] gồm N phần tử, mảng hiệu của mảng a là mảng D[] với D[0] = A[0] và D[i] = A[i] - A[i - 1] . Nhiệm vụ của bạn là xây dựng mảng hiệu của mảng A[]

Input Format

Dòng 1 là N

Dòng 2 là N số nguyên

Constraints

1<=N<=10^6

1<=A[i]<=10^9

Output Format

In ra mảng hiệu của mảng A[].

**Intput**
```
5
7 6 9 9 8 
```

**Output**
```
7 -1 3 0 -1 
```

### CTDL_005 - [Mảng Cộng Dồn - Mảng Hiệu]. Bài 5. Update Operation.

Cho mảng số nguyên A[] gồm N phần tử, có Q thao tác, mỗi thao tác yêu cầu các bạn tăng tất cả các phần tử từ chỉ số L tới chỉ số R lên K đơn vị. Bạn hãy in ra mảng sau khi thực hiện các thao tác trên.

Input Format

Dòng 1 là N và Q

Dòng 2 là N phần tử trong mảng A[]

Q dòng tiếp theo mỗi dòng là 3 số L, R, K

Constraints

1<=N<=10^6

1<=Q<=10^5

0<=L<=R<=N-1, 0<=A[i],K<=1000

Output Format

In ra mảng sau Q thao tác.

**Intput 0**
```
7 3
8 5 8 9 7 6 9 
0 5 0
0 5 0
1 5 1
```

**Output 0**
```
8 6 9 10 8 7 9 
```

### CTDL_006 - [Mảng Cộng Dồn - Mảng Hiệu]. Bài 6. Tổng lớn nhất.

Tèo đang làm các bài toán với truy vấn tổng trên đoạn, mỗi truy vấn yêu cầu các bạn tính tổng các phần tử từ chỉ số L tới chỉ số R, tuy nhiên bài toán này đã quá quen thuộc và dễ dàng có thể dùng mảng cộng dồn để giải quyết vì thế Tèo đưa ra thêm 1 yêu cầu cho bài toán.

Cho trước các truy vấn tổng từ chỉ số L tới chỉ R, bây giờ bạn đã biết trước tất cả Q truy vấn bạn được phép thay đổi thứ tự các phần tử trong mảng 1 lần duy nhất trước khi thực hiện các truy vấn. Hãy thay đổi mảng sao cho tổng các truy vấn trên đoạn đạt được giá trị lớn nhất. Một cách rõ ràng hơn, bạn hãy tính tổng mọi mảng con trong từng truy vấn sau đó cộng lại để đạt được giá trị lớn nhất.

Input Format

Dòng 1 là N và Q

Dòng 2 là N số trong mảng A[]

Q dòng tiếp theo, mỗi dòng là 2 chỉ số L, R của truy vấn

Constraints

1<=N,Q<=2.10^5

1<=A[i]<=2.10^5

1<=L<=R<=N

Output Format

In ra tổng lớn nhất có thể đạt được.

**Intput**
```
6 2
5 2 5 3 5 1 
2 5
2 4
```

**Output**
```
33
```
Explanation 0

Thay đổi mảng A[] thành : {1, 5, 5, 5, 3, 2} khi đó truy vấn từ 2 tới 5 là 18 và truy vấn từ 2 tới 4 là 15 nên tổng lớn nhất là 33.

### CTDL_007 - [Mảng Cộng Dồn - Mảng Hiệu]. Bài 7. Pha Trà Sữa.

Tèo mới lên đại học và kiếm được một công việc tại hàng trà sữa, có không quá 200000 cốc trà sữa xếp thành 1 hàng ngang, ban đầu mỗi cốc trà sữa có độ ngọt bằng 0. Tèo tiến hành liên tiếp N các thao tác, mỗi thao tác anh ta sẽ thêm 1 gam đường vào các cốc trà sữa từ vị trí L tới vị trí R. Sau cùng những cốc trà sữa có lượng đường >= K gam được chuyển đi để phục vụ khách hàng. Có nhiều câu hỏi, mỗi câu hỏi yêu cầu bạn trả lời trong các cốc trà từ thứ L tới thứ R có bao nhiêu cốc đạt chuẩn để bán cho khách hàng ?

Input Format

Dòng 1 gồm 3 số N, K, Q với Q là số truy vấn

N dòng tiếp theo mỗi dòng gồm 2 số L, R (thao tác)

Q dòng tiếp theo mỗi dòng là 2 số L, R (truy vấn)

Constraints

1<=K<=N<=200000

1<=Q<=200000

1<=L,R<=200000

Output Format

Đối với mỗi truy vấn in ra số lượng cốc trà sữa đạt chuẩn.

**Intput**
```
5 3 4
2 9
5 8
2 4
2 4
1 6
3 4
5 7
5 8
5 8
```

**Output**
```
2
2
2
2
```

### CTDL_008 - [Mảng Cộng Dồn - Mảng Hiệu]. Bài 8. PrefixPrefix.

Cho mảng A[] có N phần tử và M thao tác, mỗi thao tác yêu cầu bạn tăng các phần tử ở vị trí L tới R của mảng lên D đơn vị (1<=L<=R<=N). Các thao tác này được đánh số từ 1 đến M, ngoài ra Tèo lại muốn thực hiện K truy vấn, mỗi truy vấn Tèo lại thực hiện các thao tác từ x tới y theo số thứ tự thao tác (1<=x<=y<=M). Bạn hãy giúp Tèo in ra mảng A[] sau K truy vấn

Input Format

Dòng 1 là N, M, K

Dòng 2 là N số trong mảng A[]

M dòng tiếp theo mỗi dòng gồm 3 số L, R, D

K dòng tiếp theo mỗi dòng gồm 2 số x, y

Constraints

1<=N,M,K<=10^5

0<=A[i]<=10^5

1<=L,R<=N, 0<=D<=10^5

1<=x,y<=M

Output Format

In ra mảng sau khi thực hiện xong các truy vấn.

**Intput**
```
6 5 2
1 7 5 2 8 7 
2 6 5
1 5 1
1 6 1
2 6 4
2 5 4
2 5
2 4
```

**Output**
```
5 23 21 18 24 17 
```