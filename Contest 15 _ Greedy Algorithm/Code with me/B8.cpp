#include <bits/stdc++.h>                                  
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);

struct Job{
    int id, deadline, profit;         
};    

bool cmp(Job a, Job b){
    return a.deadline > b.deadline;
}

int main(){
    faster();            
    int n; cin >> n;
    Job a[n];
    for(int i=0; i<n; i++) cin >> a[i].id >> a[i].deadline >> a[i].profit;
    sort(a, a + n, cmp);
    ll ans = 0;
    priority_queue<int> q;
    int idx = 0, cur_date = a[0].deadline;
    while(cur_date >= 1){
        while(idx < n && a[idx].deadline >= cur_date){
            q.push(a[idx].profit); idx++;
        }
        if(!q.empty()){
            ans += q.top(); q.pop();
        }
        cur_date--;
    }
    cout << ans << endl;
    return 0;  
}