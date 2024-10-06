#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;
#define fi first
#define se second
#define pb push_back
#define pii pair<int, int>
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);          

int parition(int a[], int l, int r){
    int i=l-1, pivot = a[r];
    for(int j=l; j<r; j++){
        if(a[j] <= pivot){
            i++;
            swap(a[i], a[j]);
        }
    }
    i++;
    swap(a[i], a[r]);
    return i;
}            

void quickSort(int a[], int l, int r){
    if(l<r){
        int idx = parition(a, l, r);
        quickSort(a, l, idx-1);
        quickSort(a, idx + 1, r);
    }
}                                   
    
int main(){        
    faster();                                     
    int n; cin >> n;
    int a[n];
    for(int i=0; i<n; i++) cin >> a[i];
    quickSort(a, 0, n-1);
    for(int i=0; i<n; i++) cout << a[i] << " ";
    return 0;  
}          