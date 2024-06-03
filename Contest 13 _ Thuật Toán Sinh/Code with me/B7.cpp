#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);

int n, x[15], final=1;

void Creat(){
    for(int i=0; i<n; i++){
        x[i] = i;
    }
}

void sinh(){
    int i=n-2;
    while(i>=0 && x[i] > x[i+1]) --i;
    if(i==-1) final=0;
    else{
        int j=n-1;
        while(x[i]>x[j]) j--;
        swap(x[i], x[j]);
        reverse(x + i+1, x + n);
    }
}

int main(){
    faster();  
    cin >> n;
    vector<string> v;
    for(int i=0; i<n; i++){
        string s; cin >> s;
        v.push_back(s);
    }
    sort(v.begin(), v.end());
    Creat();
    while(final){
        for(int i=0; i<n; i++){
            cout << v[x[i]] << " ";
        }
        cout << endl;
        sinh();
    }
    return 0;  
}