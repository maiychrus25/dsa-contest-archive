#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;

int noDecrease(int n){
    while(n>=10){
        int x = n%10, y = n/10%10;
        if(x < y) return 0;
        n/=10;
    }
    return 1;
}

int cmp(pair<int, int> a, pair<int, int> b){
    if(a.second == b.second) return a.first < b.first;
    return a.second > b.second;
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    int n; 
    map<int, int> mp;
    while(cin >> n){
        if(noDecrease(n)) mp[n]++;
    }
    vector<pair<int, int>> v(mp.begin(), mp.end());
    sort(v.begin(), v.end(), cmp);
    for(auto it : v){
        cout << it.first << " " << it.second << endl;
    }
    return 0;
} 