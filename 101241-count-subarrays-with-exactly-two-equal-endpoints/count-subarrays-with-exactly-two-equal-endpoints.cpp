class Solution {
public:
    int countSubarrays(vector<int>& nums) {
        int n = nums.size();
        unordered_set<int>st;
        int ans =0;
        for(int i:nums){
            if(st.count(i))ans++;
            else{
                st.insert(i);
            }
        }
        return ans;
    }
};