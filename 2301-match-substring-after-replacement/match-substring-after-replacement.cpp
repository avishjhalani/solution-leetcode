class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        int n = s.size();
        int m = sub.size();

        unordered_map<char,unordered_set<char>>mp;
        for(auto map : mappings){
            char from = map[0];
            char to = map[1];
            mp[from].insert(to);
        }
        
        for(int i =0;i<=n-m;i++){
            bool flag = true;
            for(int j = 0;j<m;j++){
                char c1 = sub[j];
                char c2 =s[i+j];

                if(c1!=c2 && !mp[c1].count(c2)){
                    flag  = false;
                    break;
                }
            }
            if(flag)return true;
        }

        return false;
    }
};