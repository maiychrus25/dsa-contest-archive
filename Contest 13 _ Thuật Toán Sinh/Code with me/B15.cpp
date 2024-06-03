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
        while(x[i] > x[j]) j--;
        swap(x[i], x[j]);
        reverse(x + i + 1, x + n);
    }
}

int main(){
    faster(); 
    string s; cin >> s;
    set<char> se;
    for(char c : s) se.insert(c);
    int i=0;
    for(char c : se){
        s[i++] = c;    
    }
    n = se.size();
    Creat();
    while(final){
        for(int i=0; i<n; i++){
            cout << s[x[i]];
        }
        cout << endl;
        sinh();
    }
    return 0;  
}


// cach 2
#include <bits/stdc++.h>
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);
using namespace std;
const int mod = 1e9 + 7;
using ll = long long;
#define maxn 10000005

int n, k, x[10005], a[10005], final=1, dem = 0;

int main(){
    faster();
    set<char> se;
    char c;
    while(cin>>c) se.insert(c);
    string s(se.begin(), se.end());
    do{
        for(char c : s){
            cout << c;
        }
        cout << endl;
    } while(next_permutation(s.begin(), s.end()));
    return 0;
}