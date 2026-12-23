class Solution {
public:
    long long appealSum(string s) {
        int l[26] = {};
        long long cur = 0;
        long long ans = 0;
        for (int i = 0; i < s.size(); i++){
            int c = s[i] - 'a';
            cur += i + 1 - l[c];
            ans += cur;
            l[c] = i + 1;
        }
        return ans;
    }
};