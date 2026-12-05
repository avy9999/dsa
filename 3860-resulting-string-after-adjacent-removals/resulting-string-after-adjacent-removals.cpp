class Solution {
public:
    string resultingString(string s) {
        string res = "";
        stack <char> st;
        for (auto i : s){
            if (!st.empty() && (abs(st.top() - i) == 1 || abs(st.top() - i) == 25)){
                st.pop();
            } else{
                st.push(i);
            }
        }
        while(!st.empty()){
            res += st.top();
            st.pop();
        }
        reverse(res.begin(), res.end());
        return res;
    }
};