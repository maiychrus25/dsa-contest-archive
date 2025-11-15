# Đề cấu trúc dữ liệu và giải thuật

## Author By : Nịnh Thanh Khương (MAIY)

### CTDL_001 _ [Hàng Đợi]. Bài 1. Thao tác cơ bản.

Ban đầu cho một queue rỗng. Bạn cần thực hiện các truy vấn sau: 1. Trả về kích thước của queue 2. Kiểm tra xem queue có rỗng không, nếu có in ra “YES”, nếu không in ra “NO”. 3. Cho một số nguyên và đẩy số nguyên này vào cuối queue. 4. Loại bỏ phần tử ở đầu queue nếu queue không rỗng, nếu rỗng không cần thực hiện. 5. Trả về phần tử ở đầu queue, nếu queue rỗng in ra -1. 6. Trả về phần tử ở cuối queue, nếu queue rỗng in ra -1.

Input Format

Dòng đầu tiên chứa số nguyên n - lượng truy vấn (1 ≤ n ≤ 1000) N dòng tiếp theo, mỗi dòng sẽ ghi loại truy vấn như trên, với truy vấn loại 3 sẽ có thêm một số nguyên, không quá 10^6.

Constraints

N/A

Output Format

In ra kết quả của các truy vấn trên từng dòng.

**Input**
```
7
2
6
2
5
6
3 495
5
```

**Output**
```
YES
-1
YES
-1
-1
495
```

### CTDL_002 - [Hàng Đợi]. Bài 2. Thao tác cơ bản 2.

Yêu cầu bạn xây dựng một queue với các truy vấn sau đây: “PUSH x”: Thêm phần tử x vào cuối của queue (0 ≤ x ≤ 1000). “PRINTFRONT”: In ra phần tử đầu tiên của queue. Nếu queue rỗng, in ra “NONE”. “POP”: Xóa phần tử ở đầu của queue. Nếu queue rỗng, không làm gì cả.

Input Format

Dòng đầu tiên là số lượng truy vấn Q (Q ≤ 100000). Mỗi truy vấn có dạng như trên.

Constraints

N/A

Output Format

Với mỗi truy vấn “PRINT”, hãy in ra phần tử đầu tiên của queue. Nếu queue rỗng, in ra “NONE”.

**Input**
```
10
PUSH 681
POP
PUSH 405
PUSH 983
PUSH 147
POP
PUSH 417
PUSH 918
PRINTFRONT
POP
```

**Output**
```
983
```

### CTDL_003 - [Hàng Đợi]. Bài 3. Thao tác cơ bản 3.

Yêu cầu bạn xây dựng một hàng đợi hai đầu với các truy vấn sau đây: - “PUSHFRONT x”: Thêm phần tử x vào đầu của dequeue (0 ≤ x ≤ 1000). - “PRINTFRONT”: In ra phần tử đầu tiên của dequeue. Nếu dequeue rỗng, in ra “NONE”. - “POPFRONT”: Xóa phần tử đầu của dequeue. Nếu dequeue rỗng, không làm gì cả. - “PUSHBACK x”: Thêm phần tử x vào cuối của dequeue (0 ≤ x ≤ 1000). - “PRINTBACK”: In ra phần tử cuối của dequeue. Nếu dequeue rỗng, in ra “NONE”. - “POPBACK”: Xóa phần tử cuối của dequeue. Nếu dequeue rỗng, không làm gì cả.

Input Format

Dòng đầu tiên là số lượng truy vấn Q (Q ≤ 100000). Mỗi truy vấn có dạng như trên.

Constraints

N/A

Output Format

Với mỗi truy vấn “PRINTFRONT” và “PRINTBACK”, hãy in ra kết quả trên một dòng.

**Input**
```
10
PUSHBACK 327
PUSHFRONT 354
PRINTBACK
PUSHBACK 999
POPBACK
POPBACK
POPBACK
PRINTBACK
PUSHBACK 549
POPFRONT
```

**Output**
```
327
NONE
```

### CTDL_004 - [Hàng Đợi]. Bài 4. Số nhị phân.

Cho số tự nhiên n. Hãy in ra tất cả các số nhị phân từ 1 đến n. Chú ý không in thừa các bit 0 ở đầu.

Input Format

Một số tự nhiên n được ghi trên một dòng.

Constraints

1<=n<=100000;

Output Format

In ra các số nhị phân tử 1 tới n.

**Intput**
```
7
```

**Output**
```
1 10 11 100 101 110 111 
```

### CTDL_005 - [Hàng Đợi]. Bài 5. Bội số.

Cho số tự nhiên N. Hãy tìm số nguyên dương X nhỏ nhất được tạo bởi số 8 và số 0 chia hết cho N. Ví dụ với N = 5 ta sẽ tìm ra X = 80.

Input Format

Dòng đầu tiên ghi lại số lượng test T (T≤100). Những dòng kế tiếp mỗi dòng ghi lại một test. Mỗi test là một số tự nhiên N được ghi trên một dòng (N≤200).

Constraints

N/A

Output Format

Đưa ra theo từng dòng số X nhỏ nhất chia hết cho N tìm được.

**Intput 0**
```
6
61
79
45
129
5
176
```

**Output 0**
```
800808
80080088
8888888880
800800008
80
880
```

### CTDL_006 - [Hàng Đợi]. Bài 6. Số BDN SPOJ.

Ta gọi số nguyên dương K là một số BDN nếu các chữ số trong K chỉ bao gồm các 0 hoặc 1 có nghĩa. Ví dụ số K = 1, 10, 101. Cho số tự nhiên N (N<=2^63). Hãy cho biết có bao nhiêu số BDN nhỏ hơn N. Ví dụ N=100 ta có 3 số BDN bao gồm các số: 1, 10, 11.

Input Format

Dòng đầu tiên ghi lại số tự nhiên T là số lượng Test; T dòng kế tiếp mỗi dòng ghi lại một bộ Test. Mỗi test là một số tự nhiên N.

Constraints

1<=T<=100; 1<=N<=2^63

Output Format

Đưa ra kết quả mỗi test theo từng dòng.

**Intput**
```
12
27655
16862
30017
12246
26510
6386
3668
6127
27269
24195
20859
5416
```

**Output**
```
31
31
31
31
31
15
15
15
31
31
31
15
```

### CTDL_007 - [Hàng Đợi]. Bài 7. Số BDN 2.

Ta gọi số nguyên dương K là một số BDN nếu các chữ số trong K chỉ bao gồm các 0 hoặc 1 có nghĩa. Ví dụ số K = 101 là số BDN, k=102 không phải là số BDN. Số BDN của N là số P =M´N sao cho P là số BDN. Cho số tự nhiên N, hãy tìm số BDN nhỏ nhất của N. Ví dụ. Với N=2, ta tìm được số BDN của N là P = 5´2=10. N = 17 ta tìm được số BDN của 17 là P = 653´17=11101.

Input Format

• Dòng đầu tiên ghi lại số tự nhiên T là số lượng Test; • T dòng kế tiếp mỗi dòng ghi lại một bộ Test. Mỗi test là một số tự nhiên N.

Constraints

1<=T<=100; 1<=N<=450;

Output Format

Đưa ra kết quả mỗi test theo từng dòng.

**Intput**
```
14
19
18
9
10
27
23
14
22
40
38
6
13
30
43
```

**Output**
```
11001
1111111110
111111111
10
1101111111
110101
10010
110
1000
110010
1110
1001
1110
1101101
```

### CTDL_008 - [Hàng Đợi]. Bài 8. Số lộc phát.

Một số được gọi là lộc phát nếu chỉ có 2 chữ số 6 và 8. Cho số tự nhiên N. Hãy liệt kê các số lộc phát có không quá N chữ số.

Input Format

• Dòng đầu tiên ghi lại số tự nhiên T là số lượng bộ test (T < 10); • T dòng kế tiếp mỗi dòng ghi số N

Constraints

1 < N <= 18.

Output Format

• In ra đáp án theo thứ tự giảm dần.

**Intput**
```
2
2
3
```

**Output**
```
88 86 68 66 8 6
888 886 868 866 688 686 668 666 88 86 68 66 8 6
```

### CTDL_009 - [Hàng Đợi]. Bài 9. Số lộc phát 2.

Một số được gọi là lộc phát nếu chỉ có 2 chữ số 6 và 8. Cho số tự nhiên N. Hãy liệt kê các số lộc phát có không quá N chữ số.

Input Format

• Dòng đầu tiên ghi lại số tự nhiên T là số lượng bộ test (T<10); • T dòng kế tiếp mỗi dòng ghi số N (1

Constraints

N/A

Output Format

Dòng đầu tiên là số lượng số lộc phát tìm được. Dòng thứ hai in đáp án theo thứ tự tăng dần.

**Intput**
```
2
2
3
```

**Output**
```
6
6 8 66 68 86 88
14
6 8 66 68 86 88 666 668 686 688 866 868 886 888
```

### CTDL_010 - [Hàng Đợi]. Bài 10. Số lộc phát 3.

Một số được gọi là lộc phát nếu chỉ có 2 chữ số 6 và 8. Cho số tự nhiên N. Hãy liệt kê các số lộc phát có không quá N chữ số.

Input Format

• Dòng đầu tiên ghi lại số tự nhiên T là số lượng bộ test (T<20); • T dòng kế tiếp mỗi dòng ghi số N (1

Constraints

N/A

Output Format

Dòng đầu tiên là số lượng số lộc phát tìm được. Dòng thứ hai in ra đáp án theo thứ tự giảm dần.

**Intput**
```
2
2
3
```

**Output**
```
6
88 86 68 66 8 6
14
888 886 868 866 688 686 668 666 88 86 68 66 8 6
```

### CTDL_011 - [Hàng Đợi]. Bài 11. Giá trị xâu kí tự.

Cho xâu ký tự S[] bao gồm các ký tự in hoa [A, B, …,Z]. Ta định nghĩa giá trị của xâu S[] là tổng bình phương số lần xuất hiện mỗi ký tự trong xâu. Ví dụ với xâu S[] = “AAABBCD” ta có F(S) = 3^2 + 2^2 + 1^2 + 1^2 = 15. Hãy tìm giá trị nhỏ nhất của xâu S[] sau khi loại bỏ K ký tự trong xâu.

Input Format

Dòng đầu tiên đưa vào số lượng test T. Mỗi test được tổ chức thành 2 dòng. Dòng thứ nhất ghi lại số K. Dòng thứ 2 ghi lại xâu ký tự S[] có độ dài không vượt quá 10^6.

Constraints

T≤100; 1<=K<=10^6; 1<=len(S)<=10^6; Xâu S chỉ bao gồm các kí tự in hoa hoặc in thường.

Output Format

Đưa ra giá trị nhỏ nhất của mỗi test theo từng dòng.

**Intput**
```
2
0
ABCC
1
ABCC
```

**Output**
```
6
3
```

### CTDL_012 - [Hàng Đợi]. Bài 12. Minimum operation.

Cho hai số nguyên dương S và T và hai thao tác (a), (b) dưới đây: Thao tác (a): Trừ S đi 1 (S = S-1) ; Thao tác (b): Nhân S với 2 ( S = S * 2); Hãy dịch chuyển S thành T sao cho số lần thực hiện các thao tác (a), (b) là ít nhất. Ví dụ vớiS =2, T=5 thì số các bước ít nhất để dịch chuyển S thành T thông qua 4 thao tác sau: Thao tác (a): 2 * 2 = 4; Thao tác (b): 4-1 = 3; Thao tác (a): 3 * 2 = 6; Thao tác (b): 6-1 = 5;

Input Format

• Dòng đầu tiên ghi lại số tự nhiên T là số lượng Test; • T dòng kế tiếp mỗi dòng ghi lại một bộ Test. Mỗi test là một bộ đôi S và T.

Constraints

1<=S,T<10000

Output Format

Đưa ra kết quả mỗi test theo từng dòng.

**Intput**
```
6
17 16
16 10
13 17
13 10
17 17
16 19
```

**Output**
```
1
6
6
3
0
8
```

### CTDL_013 - [Hàng Đợi]. Bài 13. Minimum operation 2.

Cho số tự nhiên N và hai phép biến đổi (a), (b) dưới đây. • Thao tác (a): Trừ N đi 1 (N=N-1). Ví dụ N=17, thao tác (a) biến đổi N = N-1 =16. • Thao tác (b): N = max(u,v) nếu u * v =N (u>1, v>1). Ví dụ N=16, thao tác (b) có thể biến đổi N = max(2, 8)=8 hoặc N=max(4, 4)=4. Chỉ được phép sử dụng hai thao tác (a) hoặc (b), hãy biến đổi N thành 1 sao số các thao tác (a), (b) được thực hiện ít nhất. Ví dụ với N=17, số các phép (a), (b) nhỏ nhất biến đổi N thành 1 là 4 bước như sau: - Thao tác (a): N = N-1 = 17-1 = 16. - Thao tác (b): 16 = max(4,4) = 4. - Thao tác (b): 4 = max(2,2) = 2. - Thao tác (a): 2 = 2-1 = 1.

Input Format

• Dòng đầu tiên ghi lại số tự nhiên T là số lượng Test; • T dòng kế tiếp mỗi dòng ghi lại một bộ Test. Mỗi test là một số N

Constraints

1<=T<=100; 1<=N<10^9;

Output Format

• Đưa ra kết quả mỗi test theo từng dòng.

**Intput**
```
7
896
99
841
880
227
870
291
```

**Output**
```
5
6
6
5
7
5
6
```

### CTDL_014 - [Hàng Đợi]. Bài 14. Chữ số khác biệt.

Cho hai số nguyên L, R. Hãy đưa ra số các số K nguyên dương trong khoảng [L, R] thỏa mãn điều kiện: • Tất cả các chữ số của K đều khác nhau. • Tất cả các chữ số của K đều nhỏ hơn hoặc bằng 5. Ví dụ với L = 4, R = 13 ta có 5 số thỏa mãn yêu cầu là 4, 5, 10, 12, 13,

Input Format

• Dòng đầu tiên đưa vào số lượng test T. • Dòng tiếp theo đưa vào các bộ test. Mỗi bộ test được là một cặp L, R được viết trên một dòng.

Constraints

• T, L, R thỏa mãn ràng buộc: 1≤T≤100; 0≤L≤R≤10^5.

Output Format

• Đưa ra kết quả mỗi test theo từng dòng.

**Intput**
```
8
9 41
91 163
28 59
12 38
72 127
48 68
50 101
22 100
```

**Output**
```
17
20
15
14
8
5
5
18
```

### CTDL_015 - [Hàng Đợi]. Bài 15. Biến đổi hợp lệ.

Cho cặp số S và T là các số nguyên tố có 4 chữ số (Ví dụ S = 1033, T = 8197 là các số nguyên tố có 4 chữ số). Hãy viết chương trình tìm cách dịch chuyển S thành T thỏa mãn đồng thời những điều kiện dưới đây: a. Mỗi phép dịch chuyển chỉ được phép thay đổi một chữ số của số ở bước trước đó (ví dụ nếu S=1033 thì phép dịch chuyển S thành 1733 là hợp lệ); b. Số nhận được cũng là một số nguyên tố có 4 chữ số (ví dụ nếu S=1033 thì phép dịch chuyển S thành 1833 là không hợp lệ, và S dịch chuyển thành 1733 là hợp lệ); c. Số các bước dịch chuyển là ít nhất. Ví dụ số các phép dịch chuyển ít nhất để S = 1033 thành T = 8179 là 6 bao gồm các phép dịch chuyển như sau:
8179 8779 3779 3739 3733 1733 1033.

Input Format

• Dòng đầu tiên đưa vào số lượng test T (T≤100) • Những dòng kế tiếp mỗi dòng đưa vào một test. Mỗi test là một bộ đôi S, T.

Constraints

N/A

Output Format

• Đưa ra kết quả mỗi test theo từng dòng.

**Intput**
```
8
3727 4649
3989 5347
1249 5821
9857 4603
4903 7949
3533 9337
7949 1087
8867 6277
```

**Output**
```
5
5
5
6
4
4
5
4
```

### CTDL_016 - [Hàng Đợi]. Bài 16. Knight SPOJ.

Cho một quân mã trên bàn cờ vua tại vị trí ST. Nhiệm vụ của bạn là hãy tìm số bước di chuyển ít nhất để đưa quân mã tới vị trí EN.

Image: (https://s3.amazonaws.com/hr-assets/0/1648782426-660e79b5f0-banco.png)

Input Format

Dòng đầu tiên là số lượng bộ test T (T ≤ 20). Mỗi test gồm 2 xâu dạng “xy” và “uv”, trong đó x, y là kí tự trong “abcdefgh” còn y, v là số thuộc 1, 2, 3, 4, 5, 6, 7, 8.

Constraints

N/A

Output Format

Với mỗi test, in ra đáp án tìm được trên một dòng. Nếu không thể tìm được đường in ra -1.

**Intput**
```
5
b2 c6
h4 b3
g1 b2
e2 c3
f6 b2
```

**Output**
```
3
3
4
1
4
```

### CTDL_017 - [Hàng Đợi]. Bài 17. Di chuyển trong ma trận.

Cho ma trận A[M][N]. Nhiệm vụ của bạn hãy tìm số bước đi ít nhất dịch chuyển từ vị trí A[1][1] đến vị trí A[M][N]. Biết mỗi bước đi ta chỉ được phép dịch chuyển từ ô A[i][j] đến vị trí A[i][j+A[i][j]] hoặc vị trí A[i+A[i][j]][j] bên trong ma trận.

Input Format

• Dòng đầu tiên đưa vào số lượng test T. • Dòng tiếp theo đưa vào các bộ test. Mỗi bộ test gồm hai phần: phần thứ nhất là hai số M, N; phần thứ hai là các phần tử của ma trận A[][]; các số được viết cách nhau một vài khoảng trống.

Constraints

T, M, N, A[i][j] thỏa mãn ràng buộc: 1≤T≤100; 1≤M, N, A[i][j]≤10^3.

Output Format

Đưa ra kết quả mỗi test theo từng dòng. In ra -1 nếu không tìm được đáp án.

**Intput**
```
1
3  3
2  1  2
1  1  1
1  1  1
```

**Output**
```
2
```

### CTDL_018 - [Hàng Đợi]. Bài 18. HEX.

Có một chiếc bảng hình chữ nhật với 6 miếng ghép, trên mỗi miếng ghép được điền một số nguyên trong khoảng từ 1 đến 6. Tại mỗi bước, chọn một hình vuông (bên trái hoặc bên phải), rồi quay theo chiều kim đồng hồ.

Image: (https://s3.amazonaws.com/hr-assets/0/1648787033-1f18d5dca5-hex.png)

Yêu cầu: Cho một trạng thái của bảng, hãy tính số phép biến đổi ít nhất để đưa bảng đến trạng thái đích. Link submit 

Link Problem : (https://www.hackerrank.com/external_redirect?to=https://www.spoj.com/PTIT/problems/SSAM319H/)

```cpp
#include <bits/stdc++.h>
using namespace std;
 
vector<int> trai(vector<int> a){
    vector<int> res(6);
    res[0] = a[0]; res[1] = a[4]; res[2] = a[1];
    res[3] = a[3]; res[4] = a[5]; res[5] = a[2];
    return res; 
}
 
vector<int> phai(vector<int> a){
    vector<int> res(6);
    res[0] = a[3]; res[1] = a[0]; res[2] = a[2];
    res[3] = a[4]; res[4] = a[1]; res[5] = a[5];
    return res;
}
 
bool check(vector<int> a, vector<int> b){
    for(int i = 0; i < 6; i++){
        if(a[i] != b[i]) return false;
    }
    return true;
}
 
int bfs(vector<int> a, vector<int> b){
    queue<pair<vector<int>, int>> q;
    q.push({a, 0});
    set<vector<int>> s; s.insert(a);
    while(!q.empty()){
        pair<vector<int>,int> top = q.front(); q.pop();
        if(check(top.first, b)){
            return top.second;
        }
        vector<int> left = trai(top.first);
        if(!s.count(left)){
            q.push({left, top.second + 1});
            s.insert(left);
        }
        vector<int> right = phai(top.first);
        if(!s.count(right)){
            q.push({right, top.second + 1});
            s.insert(right);
        }
    }
}
 
int main(){
    int t = 1;
    while(t--){
        vector<int> a(6), b(6);
        for(int i = 0; i < 6; i++) cin >> a[i];
        for(int i = 0; i < 6; i++) cin >> b[i];
        cout << bfs(a, b) << endl;
    }
    return 0;
}
```

Input Format

Dòng đầu tiên chứa 6 số là trạng thái bảng ban đầu (thứ tự từ trái qua phải, dòng 1 tới dòng 2). Dòng thứ hai chứa 6 số là trạng thái bảng đích (thứ tự từ trái qua phải, dòng 1 tới dòng 2).

Constraints

N/A

Output Format

In ra một số nguyên là đáp số của bài toán.
