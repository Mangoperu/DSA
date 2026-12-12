class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int n = nums.size();
        sort(nums.begin() , nums.end());
        long long ans = max(max(abs(1LL*nums[n-1]*nums[n-2]) , abs(1LL*nums[n-1]*nums[0])) , abs(1LL*nums[0]*nums[1]));
        return 1LL*ans*1e5;

    }
};