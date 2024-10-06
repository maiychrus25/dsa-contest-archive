# Đề cấu trúc dữ liệu và giải thuật

## Author By : Nịnh Thanh Khương (MAIY)

### CTDL_001 _ [Sliding Window]. Bài 1. Sliding Window.

Cho dãy số A[] gồm có N phần tử và số nguyên dương k. Hãy tìm dãy con liên tiếp có k phần tử sao cho dãy con đó có tổng các phần tử lớn nhất.

Input Format

Dòng đầu tiên là số nguyên N và K. Dòng tiếp theo gồm N số nguyên A[i]

Constraints

1≤ K ≤ N ≤ 10^7; 1 ≤ A[i] ≤ 10^9;

Output Format

Dòng 1 in ra tổng lớn nhất của dãy con K phần tử liền kề. Dòng 2 in ra dãy con đó, nếu có nhiều dãy con có cùng tổng lớn nhất thì in ra dãy con xuất hiện đầu tiên.

**Input**
```
59 4
72 39 5 74 29 83 63 67 69 10 50 86 32 66 96 100 47 32 41 96 9 7 58 97 87 26 21 23 100 52 31 76 43 74 17 72 104 40 99 8 16 27 38 78 69 46 16 58 73 52 49 67 62 42 64 28 46 34 83 
```

**Output**
```
315
72 104 40 99 
```

### CTDL_002 - [Sliding Window]. Bài 2. Maximum window.

Cho mảng A[] gồm N phần tử và số nguyên K, nhiệm vụ của bạn là in ra số lớn nhất và nhỏ nhất của mọi mảng con cỡ K của mảng A[]

Input Format

Dòng đầu tiên là N và K; Dòng thứ 2 gồm N phần tử A[i]

Constraints

1<=K<=N<=10^6; 0<=A[i]<=10^9

Output Format

In ra số lớn nhất và nhỏ nhất của mọi mảng con trên từng dòng.

**Input**
```
8 2
8 5 8 6 7 6 5 8 
```

**Output**
```
5 8
5 8
6 8
6 7
6 7
5 6
5 8
```

### CTDL_003 - [Sliding Window]. Bài 3. Sliding median.

Cho mảng A[] gồm N phần tử và số nguyên K, bạn hãy tìm median của mọi dãy con liên tiếp cỡ K của mảng A[].

Input Format

Dòng 1 là N và K

Dòng 2 gồm N số trong mảng A[]

Constraints

1<=K<=N<=2.10^5

1<=A[i]<=10^9

Output Format

In ra N - K + 1 median của các dãy con.

**Input**
```
8 2
7 6 6 2 9 6 2 7 
```

**Output**
```
6 6 2 2 6 2 2 
```

**Input**
```
6 1
7 2 9 2 4 6 
```

**Output**
```
7 2 9 2 4 6 
```

### CTDL_004 - [Sliding Window]. Bài 4. Smallest window.

Cho xâu S chỉ gồm chữ cái in thường, nhiệm vụ của bạn là tìm chiều dài của xâu con liên tiếp nhỏ nhất có chứa đầy đủ các kí tự khác nhau của S. Ví dụ S = abcaaaabcad thì xâu con bcad có độ dài nhỏ nhất và chứa đầy đủ các kí tự khác nhau của S.

Input Format

Dòng duy nhất chứa xâu S

Constraints

1<=len(S)<=10^6

Output Format

In ra độ dài xâu con nhỏ nhất tìm được.

**Intput**
```
bcceedeeaedda
```

**Output**
```
9
```

### CTDL_005 - [Sliding Window]. Bài 5. Longest window.

Cho xâu kí tự S, Tèo là một người khá kì quặc, anh ta chỉ thích những thứ không trùng lặp. Vì thế anh ta yêu cầu bạn tìm ra độ dài xâu con dài nhất mà các kí tự trong xâu con đó không có bất cứ một kí tự nào được lặp lại.

Input Format

Dòng duy nhất chứa xâu S

Constraints

1<=len(S)<=10^6

S chỉ bao gồm chữ cái in thường

Output Format

In ra đáp án của bài toán.

**Intput 0**
```
dabacdadbbdd 
```

**Output 0**
```
4
```

### CTDL_006 - [Sliding Window]. Bài 6. Minimum Window.

Cho 2 xâu kí tự S và T, nhiệm vụ của bạn là tìm xâu con ngắn nhất của S chứa đầy đủ mọi kí tự của xâu T. Ví dụ S = ADOBECODEBANCC, T = CABC thì xâu con BANCC là xâu con ngắn nhất của S chứa đầy đủ mọi kí tự của T

Input Format

Dòng 1 là xâu S

Dòng 2 là xâu T

Constraints

1<=len(T),len(S)<=10^6

S, T chỉ chứa các kí tự in thường

Output Format

In ra xâu con nhỏ nhất thỏa mãn và xuất hiện đầu tiên nếu có nhiều xâu thỏa mãn. Nếu không tồn tại đáp án in ra -1.

**Intput**
```
dbcddbaaccacb
ab
```

**Output**
```
ba
```

**Intput**
```
ccaadcdcdbdabddb
dbb
```

**Output**
```
bdab
```

### CTDL_007 - [Sliding Window]. Bài 7. Minimum Subarray.

Cho mảng A[] có N phần tử, bạn hãy tìm ra dãy con các phần tử liên tiếp có tổng tối thiểu bằng K. Nếu có nhiều dãy con thỏa mãn hãy in ra dãy con ngắn nhất xuất hiện đầu tiên, trong trường hợp không tồn tại dãy con thỏa mãn in ra -1.

Input Format

Dòng 1 là N và K

Dòng 2 gồm N số trong mảng A[]

Constraints

1<=N<=10^6

0<=A[i]<=10^6

0<=K<=10^9

Output Format

In ra đáp án của bài toán.

**Intput**
```
11 7
2 4 0 4 2 3 3 2 0 0 3 
```

**Output**
```
4 0 4 
```

### CTDL_008 - [Sliding Window]. Bài 8. Duplicate Window.

Cho mảng A[] gồm N phần tử và số nguyên K, bạn hãy xác định xem trong mảng có tồn tại 2 phần tử A[i], A[j] với i khác j sao cho A[i] = A[j] và abs(i - j) <= K hay không. Nếu con in ra YES, ngược lại in ra NO. Bài này các bạn có thể sử dụng sort hoặc sliding window

Input Format

Dòng 1 gồm N và K

Dòng 2 gồm N số trong mảng A[]

Constraints

1<=K<=N<=10^6

1<=A[i]<=10^6

Output Format

In ra đáp án của bài toán.

**Intput**
```
5 5
9 10 7 8 4 
```

**Output**
```
NO
```

**Intput**
```
13 7
2 8 6 8 1 3 7 8 5 6 3 9 4 
```

**Output**
```
YES
```

### CTDL_009 - [Sliding Window]. Bài 9. Trồng cây phi lao.

Nhà Tèo ở gần bờ sông, trên bờ sông có trồng N cây phi lao, tuy nhiên có những cây không thể sống được do thời tiết khắc nghiệt của mùa đông miền Bắc. Một ngày nọ Tèo đi dọc bờ sông và tự hỏi, liệu rằng có thể tìm được K cây phi lao con còn sống liên tiếp dọc bờ sông hay không. Có thể sẽ không tồn tại K cây phi lao con còn sống liên tiếp, vì thế Tèo sẽ chuyển những cây phi lao con còn sống ở những ô khác để tạo ra một dãy các cây phi lao sống liên tiếp. Bạn hãy giúp Tèo di chuyển ít nhất cây phi lao nhất có thể, hoặc xác định rằng không thể di chuyển các cây phi lao còn sống lại gần nhau để tạo ra K cây phi lao liên tiếp còn sống.

Input Format

Dòng 1 là N và K

Dòng 2 mô tả N cây phi lao, 0 tương ứng với cây phi lao chết, 1 tương ứng với cây phi lao sống.

Constraints

1<=K<=N<=10^6
Output Format

In ra số cây phi lao ít nhất cần di chuyển hoặc in ra -1 nếu không thể tạo ra 1 dãy K cây phi lao còn sống.

**Intput**
```
11 3
0 0 0 0 1 0 1 0 0 0 1 
```

**Output**
```
1
```