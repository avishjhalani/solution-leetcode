class Solution {
public:
    double extremumRatioSum(vector<int>& nums) {
        int n = nums.size();
        double ans =0;
        for(int i=0;i<n;i++){
            int mx =nums[i];
            int mn=nums[i];
            for(int j=i;j<n;j++){
             mx = max(nums[j],mx);
            mn = min(nums[j],mn);
            double temp = static_cast<double>(mx)/mn;
            ans+=temp;
            }
            
        }
        return ans;
    }
};