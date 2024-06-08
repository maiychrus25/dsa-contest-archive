#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);          

ll F[200005]; 
                          
struct Job{  
    int st, ed, profit;
    bool operator < (Job a){
        return this->ed < a.ed;
    }
};

int Find(Job a[], int l, int r, int st){
    int ans = -1;
    while(l<=r){
        int m = (l+r) >> 1;
        if(a[m].ed < st){
            ans = m;
            l = m + 1;
        }
        else r = m - 1;
    }
    return ans;
}    

int main(){         
    faster();               
    int n; cin >> n;
    Job a[n];
    for(int i=0; i<n; i++) cin >> a[i].st >> a[i].ed >> a[i].profit;
    sort(a, a + n);
    memset(F, 0, sizeof F);
    F[0] = a[0].profit;
      for(int i=1; i<n; i++){
       int t = Find(a, 0, i, a[i].st);
       if(t!=-1){
           F[i] = max(a[i].profit + F[t], F[i-1]);
       }
       else F[i] = max(1ll * a[i].profit, F[i-1]);
   }
   cout << F[n-1];    
   return 0;  
}          


// cach 2
#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);          

ll F[200005]; 
                          
struct Job{  
    int st, ed, profit;
    bool operator < (Job a){
        return this->ed < a.ed;
    }
};

int Find(Job a[], int l, int r, int st){
    int ans = -1;
    while(l<=r){
        int m = (l+r) >> 1;
        if(a[m].ed >= st){
            ans = m;
            r = m - 1;
        }
        else l = m + 1;
    }
    return ans;
}    

int main(){         
    faster();               
    int n; cin >> n;
    Job a[n];
    for(int i=0; i<n; i++) cin >> a[i].st >> a[i].ed >> a[i].profit;
    sort(a, a + n);
    memset(F, 0, sizeof F);
    F[0] = a[0].profit;
      for(int i=1; i<n; i++){
       int t = Find(a, 0, i, a[i].st);
       if(t!=-1){
           F[i] = max(a[i].profit + F[t-1], F[i-1]);
       }
       else F[i] = max(1ll * a[i].profit, F[i-1]);
   }
   cout << F[n-1];    
   return 0;  
}          