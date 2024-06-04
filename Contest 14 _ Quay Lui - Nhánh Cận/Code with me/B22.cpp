#include <bits/stdc++.h>
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);
using namespace std;
using ll = long long;

int n, k, ok=0;

void backTrack(int i, int s, vector<int> v){
    if(v.size()==k){
        if(s==n){
            ok=1;
            for(int i=0; i<v.size()-1; i++) cout << v[i] << " + ";
            cout << v.back() << "\n";
        }
    }
    for(int j=i; j<10; j++){
        v.push_back(j);
        backTrack(j+1, s + j, v);
        v.pop_back();
    }
}

int main() {
    faster();
    cin >>  n >> k;
    vector<int> v;
    backTrack(1, 0, v);
    if(!ok) cout << "NOT FOUND";
    return 0;
}