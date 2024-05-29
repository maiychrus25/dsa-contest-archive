#include <bits/stdc++.h>
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>
using namespace std;
using namespace __gnu_pbds;
template <typename T>
using ordered_set = tree<T, null_type, less_equal<T>, 
rb_tree_tag, tree_order_statistics_node_update>;
using ll = long long;

int main()
{
    int n, k; cin >> n >> k;
    int a[n];
    for(int &x : a) cin >> x;
    ordered_set<int> se;
    for(int i=0; i<k; i++)
    {
        se.insert(a[i]);
    }
    cout << *(se.find_by_order((k-1)/2)) << " ";
    for(int i=k; i<n; i++)
    {
        se.insert(a[i]);
        se.erase(se.find_by_order(se.order_of_key(a[i-k])));
        cout << *(se.find_by_order((k-1)/2)) << " ";
    }
    return  0;
}

// or
#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;

int main(){
    ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);
    int n, k; cin >> n >> k;
    int a[n];
    for(int &x : a) cin >> x;
    multiset<int> ms;
    for(int i=0; i<k; i++) ms.insert(a[i]);
    auto it = ms.begin();
    for(int i=0; i<(k-1)/2; i++) it++;
    cout << *it << " ";
    if(k % 2){
        for(int i=k; i<n; i++){
            ms.insert(a[i]);
            if(a[i] < *it) it--;
            auto it2 = ms.lower_bound(a[i-k]);
            if(*it2 <= *it) it++;
            ms.erase(it2);
            cout << *it << " ";
        }
    }
    else{
        for(int i=k; i<n; i++){
            ms.insert(a[i]);
            if(a[i] >= *it) it++;
            auto it2 = ms.lower_bound(a[i-k]);
            if(*it2 > *it || it2 == it) it--;
            ms.erase(it2);
            cout << *it << " ";
        }
    }
    return 0;
} 

// or
#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;

int main(){
    ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);
    int n, k; cin >> n >> k;
    int a[n];
    for(int &x : a) cin >> x;
    multiset<int> ms;
    for(int i=0; i<k; i++) ms.insert(a[i]);
    auto it = next(ms.begin(), (k-1)/2);
    cout << *it << " ";
    for(int i=k; i<n; i++){
        ms.insert(a[i]);
        if(a[i]<*it) it--;
        if(a[i-k] <= *it) it++;
        ms.erase(ms.lower_bound(a[i-k]));
        cout << *it << " ";
    }
    return 0;
} 