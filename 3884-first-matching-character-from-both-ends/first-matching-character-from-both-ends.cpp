class Solution {
public:
    int firstMatchingIndex(string s) {
        int n =s.size();
        int ans =INT_MAX;
        for(int i =0;i<n;i++){
            if(s[i]==s[n-i-1]){
                ans=min(ans,i);
            }
        }
        return ans==INT_MAX?-1:ans;
    }
};