class Solution {
public:
    int maxProfit(vector<int>& nums) {
        int mini = INT_MAX;
        int n = nums.size();
        int best = 0;
        for(int i = 0 ;i<n ; i++){
            if(nums[i]<mini){
                mini = nums[i];
            }
            else{
                best = max(best , nums[i]-mini);
            }
        }
        return best;

    }
};