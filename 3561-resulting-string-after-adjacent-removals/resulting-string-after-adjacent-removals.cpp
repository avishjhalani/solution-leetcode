class Solution {
public:
    string resultingString(string s) {
        int n=s.size();
        stack<char>st;
        st.push(s[0]);
        string ans;
        for(int i =1;i<n;i++){
            if(!st.empty() && (st.top()+1==s[i]|| st.top() == s[i]+1 || st.top() == 'a' && s[i]=='z' || st.top()=='z' && s[i]=='a')){
                st.pop();
            }
            else st.push(s[i]);
        }
        while(!st.empty()){
            ans+=st.top();
            st.pop();
        }
        reverse(begin(ans),end(ans));
        return ans;
    }
};