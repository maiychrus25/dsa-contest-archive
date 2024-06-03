#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);

int n, x[20], final=1;

void Creat(){
    for(int i=1; i<=n/2; i++){
        x[i] = 0;
    }
}

void sinh(){
    int i=n/2; 
    while(i>=1 && x[i]){
        x[i] = 0;
        --i;
    }
    if(i==0) final = 0;
    else x[i] = 1;
}

int main(){
    faster();
    cin >> n;
    Creat();
    if(n % 2){
        while(final){   
            for(int j=0; j<=1; j++){
                for(int k=1; k<=n/2; k++){
                    cout << x[k];
                }
                cout << j;
                for(int k=n/2; k>=1; k--){
                    cout << x[k];
                }
                cout << endl;
            }
            sinh();
        }
    }   
    else{
         while(final){
            for(int k=1; k<=n/2; k++){
                cout << x[k];
            }
            for(int k=n/2; k>=1; k--){
                cout << x[k];
            }
            cout << endl;
             sinh();
         }
    }
    return 0;  
}