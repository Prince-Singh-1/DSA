class Solution {
public:
    bool isconsecutive(char a,char b){
        if(abs(a-b)==1) return 1;
        if(abs(a-b)==25) return 1;
        return 0;
    }

    string resultingString(string s) {
        stack<char> st;

        for(int i=0;i<s.size();i++){
            if(st.empty()){
                st.push(s[i]);
                continue;
            }

            if(isconsecutive(st.top(),s[i])) st.pop();
            else st.push(s[i]);
        }

        string ans;
        while(!st.empty()){
            ans+=st.top();
            st.pop();
        }

        reverse(ans.begin(),ans.end());
        return ans;
    }
};