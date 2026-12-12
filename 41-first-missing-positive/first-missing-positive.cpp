class Solution {
public:
    int firstMissingPositive(vector<int>& nums) {
        int n = nums.size();
        vector<int>m(n+1,0);
        for(int i = 0 ; i<n ; i++){
            if(nums[i]>0 && nums[i]<=n){
                m[nums[i]] = 1;
            }
        }
        for(int i = 1 ;i<n+1 ; i++){
            if(m[i]!=1){
                return i;
            }
        }
        return n+1;
    }
};