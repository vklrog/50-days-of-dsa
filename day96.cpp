// problem 1) 2256. Minimum Average Difference
class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        vector<long long> presum(n);
        presum[0] = nums[0];
        for (int i = 1; i < n; i++) {
            presum[i] = nums[i] + presum[i - 1];
        }
        long long av_l, av_r;
        long long mi=INT_MAX;
        int idx=-1;
        for (int i = 0; i < n; i++) {
            av_l = presum[i] / (i + 1);
            av_r = (n - i - 1) == 0 ? 0
                                    : (presum[n - 1] - presum[i]) / (n - i - 1);
            if(abs(av_l-av_r)<mi){
                mi=abs(av_l-av_r);
                idx=i;
            }
            
        }
        return idx;
    }
};