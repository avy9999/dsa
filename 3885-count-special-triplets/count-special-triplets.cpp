class Solution {
public:
    int specialTriplets(vector<int>& nums) {
        long long res = 0;
        const int mod = 1e9 + 7;
        unordered_map <int, int> freqNext;
        for (auto i : nums){
            freqNext[i]++;
        }
        unordered_map <int, int> freqPrev;
        for (auto i : nums){
            freqNext[i]--;
            res += (long long)freqPrev[i * 2] * freqNext[i * 2];
            freqPrev[i]++;
        }
        return res % mod;
    }
};