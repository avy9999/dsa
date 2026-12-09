class Solution {
public:
    vector<long long> maximumEvenSplit(long long finalSum) {
        vector <long long> res;
        if (finalSum % 2 != 0){
            return res;
        }
        long long i = 2;
        while(finalSum > 2 * i){
            res.push_back(i);
            finalSum -= i;
            i += 2;
        }
        if (finalSum){
            res.push_back(finalSum);
        }
        return res;
    }
};