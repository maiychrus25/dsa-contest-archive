// [Comparator_Binary Search]. Bài 1. Comparator

#include <bits/stdc++.h>
using namespace std;
using ll = long long;
#define fi first
#define se second

int Even(int n)
{
    int cnt = 0;
    while(n)
    {
        int x = n % 10;
        if(x%2==0) cnt++;
        n/=10;
    }
    return cnt;
}

int Odd(int n)
{
    int cnt = 0;
    while(n)
    {
        int x=n%10;
        if(x%2==1) cnt++;
        n/=10;
    }
    return cnt;
}

bool cmp(int a, int b)
{
    if(Even(a) != Even(b)) return Even(a) < Even(b);
    else return a < b;
}

bool cmp1(int a, int b)
{
    return Odd(a) < Odd(b);
}

int main()
{
	#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
    #endif
    int n; cin >> n;
    int A[n], B[n];
    for(int &x : A)
    {
        cin >> x;
    }
    int i = 0;
    for(int &x : B)
    {
        x = A[i++];
    }
    sort(A, A + n, cmp);
    for(int x : A) cout << x << " ";
    cout << endl;

    stable_sort(B, B + n, cmp1);
    for(int x : B)
    {
        cout << x << " ";
    }
    return 0;
}

// Autor : Nịnh Thanh Khương