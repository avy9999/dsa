class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        long long n = nums.size();
        vector <long long> pref(n);
        pref[0] = nums[0];
        for (int i = 1; i < n; i++){
            pref[i] = nums[i] + pref[i - 1];
        }
        int diff = INT_MAX;
        long long last = pref[n - 1];
        int ind = -1;
        for (long long i = 0; i < n - 1; i++){
            cout << abs(pref[i] / (i + 1) - ((last - pref[i]) / (n - i - 1))) << endl;
            if (abs(pref[i] / (i + 1) - ((last - pref[i]) / (n - i - 1))) < diff){
                diff = abs(pref[i] / (i + 1) - ((last - pref[i]) / (n - i - 1)));
                ind = i;
            }
        }
        if (last / n < diff){
            return n - 1;
        }
        return ind;
    }
};