#include <bits/stdc++.h>
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);
using namespace std;
using ll = long long;

int n, k, ok=0;
vector<int> prime;

int primeCheck(int n){
    for(int i=2; i<=sqrt(n); i++) if(n%i==0) return 0;
    return n > 1;
}

void init(){
    for(int i=2; i<=500; i++){
        if(primeCheck(i)) prime.emplace_back(i);
    }
}

void backTrack(int i, int s, vector<int> v){
    if(v.size()==k){
        if(s==n){
            ok=1;
            for(int i=0; i<v.size()-1; i++) cout << v[i] << " + ";
            cout << v.back() << "\n";
        }
        return;
    }
    if(s>=n) return;
    for(int j=i; j<prime.size(); j++){
        v.push_back(prime[j]);
        backTrack(j+1, s + prime[j], v);
        v.pop_back();
    }
}

int main() {
    faster();
    init();
    cin >> n >> k;
    vector<int> v;
    backTrack(0, 0, v);
    if(!ok) cout << "NOT FOUND\n";
    return 0;
}