class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        vector<int> premul;
        int n = nums.size();
        int cur = 1;
        
        for(int i = 0 ; i<n ; i++){
            premul.push_back(cur);
            cur*=nums[i];
        }
        cur =1;
        for(int i = n-1 ; i>=0 ; i--){
            premul[i] = premul[i]*cur;
            cur*=nums[i];
        }
        return premul;
    }
};