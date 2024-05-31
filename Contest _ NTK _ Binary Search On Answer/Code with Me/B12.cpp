class Solution {
private:
    bool canRepairAllCars(long long potentialMinTime, int totalCars, vector<int>& ranks)
    {
        long long repairCapacityWithPotentialMinTime = 0;
        for(auto rank : ranks) repairCapacityWithPotentialMinTime += sqrt(potentialMinTime/rank);
        return repairCapacityWithPotentialMinTime >= totalCars;
    }
public:
    long long repairCars(vector<int>& ranks, int cars) {
        
        long long low = 1, high = LONG_MAX, potentialMinTime, minTimeToRepairCars = LONG_MAX;
        
        while(low <= high)
        {
            potentialMinTime = low + (high - low) / 2;
            
            if(canRepairAllCars(potentialMinTime, cars, ranks)){
                minTimeToRepairCars = potentialMinTime;
                high = potentialMinTime - 1;
            }
            else low = potentialMinTime + 1;
        }
        return minTimeToRepairCars;
    }
};