#include <bits/stdc++.h>
using namespace std;

using ll = long long;
const int MOD = 1e9 + 7;

void insertionSort(int a[], int n)
{
    for(int i=1; i<n; i++)
    {
        int pos = i-1, value = a[i];
        while(pos>=0 && value < a[pos])
        {
            a[pos+1] = a[pos];
            pos--; 
        }
        a[pos+1] = value;
        cout << "Buoc " << i << ": ";
        for(int k=0; k<n; k++)
        {
            cout << a[k] << " ";
        }
        cout << endl;
    }
}

int main() 
{
    int n; cin >> n;
    int a[n];
    for(int &x : a) cin >> x;
    insertionSort(a, n);
}