class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int n = s.size();
        int m =words.size();
        int idx =0;
        for(int i =0;i<m && idx<n;i++){
            string word = words[i];
            for(int i =0;i<word.size();i++){
                if(word[i]==s[idx]){
                    idx++;
                }
                else{
                    return false;
                }
            }
        }
        if(idx<n){
            return false;
        }
        return true;
    }
};