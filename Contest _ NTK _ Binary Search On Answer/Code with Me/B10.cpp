bool isValid(vector<int>& nums, long long int n, long long int mid){
    long long int cnt = 0 ;
    for(auto &it: nums){
        cnt += min(mid, 1ll * it) ;
    }
    return cnt >= (1ll * mid * n) ;
}

long long maxRunTime(int n, vector<int>& batteries) {
    long long int low = 0, high = accumulate(batteries.begin(), batteries.end(), 0ll) ;
    long long int res = -1 ;

    while(low <= high){
        long long int mid = (low + high)>>1;
        if(isValid(batteries, n, mid) == true){
            res = mid ;
            low = mid + 1 ;
        }else{
            high = mid - 1;
        }
    }

    return res ;
}