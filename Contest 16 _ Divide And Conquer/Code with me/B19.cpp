#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;
#define fi first
#define se second
#define pb push_back
#define pii pair<int, int>
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);          

void merge(int arr[], int l, int m, int r){
    vector<int> a(arr + l, arr + m + 1);
    vector<int> b(arr + m + 1, arr + r + 1);
    int i=0, j=0;
    while(i<a.size() && j<b.size()){
        if(a[i] <= b[j]){
            arr[l++] = a[i++];
        }                     
        else arr[l++] = b[j++];
    }                              
    while(i<a.size()) arr[l++] = a[i++];
    while(j<b.size()) arr[l++] = b[j++];
}

void mergeSort(int arr[], int l, int r){
    if(l<r){
        int m = (l+r) >> 1;
        mergeSort(arr, l, m);
        mergeSort(arr, m+1, r);
        merge(arr, l, m, r);
    }        
}
                                       
int main(){         
    faster();                              
    int n; cin >> n;        
    int a[n];    
    for(int i=0; i<n; i++) cin >> a[i];
    mergeSort(a, 0, n-1);
    for(int i=0; i<n; i++) cout << a[i] << " ";
    return 0;  
}          