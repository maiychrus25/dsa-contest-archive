class Solution {
public:
    int solve(vector<int> v, int mid, int m){
        int cnt = 1, tmp = v[0];
        for(int i=1; i<v.size(); i++){
            if(v[i]-tmp>=mid){
                cnt++;
                tmp = v[i];
            }
        }
        return cnt>=m;
    }

    int maxDistance(vector<int>& position, int m) {
        sort(position.begin(), position.end());
        int left = 1, right = *max_element(position.begin(), position.end()), res = -1;
        while(left<=right){
            int mid = (left + right) >> 1;
            if(solve(position, mid, m)){
                res = mid;
                left = mid + 1;
            }
            else right = mid-1; 
        }
        return res;
    }
};