#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;

int main(){
    ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);
    
    int n, k; 
    cin >> n >> k;
    
    int a[n];
    for(int &x : a) cin >> x;
    
    ll st = 0, cur_sum = 0, maxSum = 0;
    for(int i=0; i<k; i++) cur_sum += a[i];
    
    maxSum = cur_sum;
    for(int i=k; i<n; i++){
        cur_sum = cur_sum + a[i] - a[i-k];
        
        if(cur_sum > maxSum){
            st = i-k+1;
            maxSum = cur_sum;
        }
    }
    
    cout << maxSum << endl;
    for(int i=st; i<st+k; i++){
        cout << a[i] << " ";
    }
    
    return 0;
} 
