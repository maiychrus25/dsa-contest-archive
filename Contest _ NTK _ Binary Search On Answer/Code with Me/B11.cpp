bool isValid(vector<int>& nums, int maxOperations, int mid){
    int cnt = 0 ;
    for(auto &it: nums){
        if(it > mid){
            cnt += (it - 1) / mid ;
        }
    }
    return cnt <= maxOperations ;
}

int minimumSize(vector<int>& nums, int maxOperations) {
    int low = 1, high = *max_element(nums.begin(), nums.end()) ;
    int res = -1 ;

    while(low <= high){
        int mid = low + (high - low)/2 ;
        if(isValid(nums, maxOperations, mid) == true){
            res = mid ;
            high = mid - 1;
        }else{
            low = mid + 1;
        }
    }

    return res ;
}