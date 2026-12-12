class Solution {
public:
    long long maxProduct(vector<int>& nums) {
         sort(nums.begin(), nums.end());

        int n = nums.size();
        long long x = 100000;

        long long ans = LLONG_MIN;

        
        ans = max(ans, x * nums[n-1] * nums[n-2]);
        ans = max(ans, x * nums[0] * nums[1]);

       
        ans = max(ans, -x * nums[n-1] * nums[0]);

        
        ans = max(ans, 1LL * nums[n-1] * nums[n-2] * nums[n-3]);
        ans = max(ans, 1LL * nums[0] * nums[1] * nums[n-1]);

        return ans;
    }
};