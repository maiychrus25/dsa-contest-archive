#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 1e9 + 7;
#define fi first
#define se second
#define pb push_back
#define pii pair<int, int>
#define faster() ios_base::sync_with_stdio(0); cin.tie(NULL); cout.tie(NULL);          
    
int partition(int a[], int l, int r){
    int pivot = a[l];
    int i=l-1, j=r+1;
    while(true){
        do{
            ++i;
        }while(a[i] < pivot);
        do{
            --j;
        }while(a[j] > pivot);
        if(i<j){
            swap(a[i], a[j]);
        }
        else return j;
    }
}                                

void quickSort(int a[], int l, int r){
    if(l<r){
        int idx = partition(a, l, r);
        quickSort(a, l, idx);
        quickSort(a, idx + 1, r);
    }
}    

int main(){      
    faster();                                     
    int n; cin >> n;
    int a[n];
    for(int i=0; i<n; i++) cin >> a[i];
    quickSort(a, 0, n-1);
    for(int i=0; i<n; i++) cout << a[i] << " ";
    return 0;  
}          