#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;
#define fi first
#define se second
#define pb push_back
#define pii pair<int, int>
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);          
                        

ll merge(int arr[], int l, int m, int r){
    vector<int> a(arr + l, arr + m + 1);
    vector<int> b(arr + m + 1, arr + r + 1);
    ll cnt = 0;
    int i=0, j=0;
    while(i<a.size() && j<b.size()){
        if(a[i] > b[j]){
            cnt += (a.size() - i);
            arr[l++] = b[j++];
        }
        else arr[l++] = a[i++];
    }    
    while(i<a.size()) arr[l++] = a[i++];
    while(j<b.size()) arr[l++] = b[j++];
    return cnt;
}    

ll mergeSort(int arr[], int l, int r){
    ll ans = 0;
    if(l<r){
        int m = (l + r) >> 1;
        ans += mergeSort(arr, l, m);
        ans += mergeSort(arr, m + 1, r);
        ans += merge(arr, l, m, r);
    }
    return ans;
}

int main(){       
    faster();           
    int n; cin >> n;
    int a[n];
    for(int i=0; i<n; i++) cin >> a[i];
    cout << mergeSort(a, 0, n-1) << endl;
    return 0;  
}          