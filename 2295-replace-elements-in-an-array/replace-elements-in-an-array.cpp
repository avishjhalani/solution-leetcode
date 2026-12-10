class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        int n= nums.size();
        map<int,int>mp;
        for(int i =0;i<n;i++){
            mp[nums[i]]=i;
        }

        for(auto operation:operations){
            int oldval = operation[0];
            int newval = operation[1];
            int idx = mp[oldval];
            nums[idx]=newval;
            mp.erase(oldval);
            mp[newval]=idx;
        }
        return nums;
    }
};