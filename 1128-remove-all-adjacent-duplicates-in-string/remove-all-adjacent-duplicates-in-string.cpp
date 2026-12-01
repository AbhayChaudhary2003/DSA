class Solution {
public:
    string removeDuplicates(string s) {
        stack<char> st;
        int n = s.size();
        string ch = "";

        for(int i = 0; i < n; i++) {
            if(!st.empty() && st.top() == s[i]) {
                st.pop();
            }
            else {
                st.push(s[i]);
            }
        }

        while(!st.empty()) {
            ch.push_back(st.top());
            st.pop();
        }

        reverse(ch.begin(), ch.end());

        return ch;
    }
};