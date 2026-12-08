class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n =nums.size();
        long long total_sum = 0;
        for(int i:nums){
            total_sum +=i;
        }
        int min_idx =0;
        long curr_sum =0;
        long avg_diff =LLONG_MAX;
        for(int i=0;i<n;i++){
            curr_sum+=nums[i];
            total_sum -=nums[i];
            long long left_avg = curr_sum /(i+1);
            long long right_avg = (i==n-1)?0:(total_sum/(n-i-1));
            long long curr_avg_diff = abs(left_avg -right_avg);
            if(curr_avg_diff <avg_diff){
                avg_diff =curr_avg_diff;
                min_idx = i;
            }
        }
        return min_idx;
    }
};