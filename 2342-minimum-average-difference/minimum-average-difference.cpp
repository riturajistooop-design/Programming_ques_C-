class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        long long total_sum = 0;
        int n = nums.size();
        int idx = 0;
        long long minm = INT_MAX;
        long long diff;
        vector<long long> pred(n);
        for(int i=0;i<n;i++){
            total_sum+=nums[i];
            pred[i] = total_sum;
        }
        long long left_avg;
        long long right_avg;
        for(int i=0;i<n;i++){
            left_avg = pred[i]/(i+1);
            if(n-i-1 == 0){
                right_avg = 0;
            }
            else{
                right_avg =(total_sum - pred[i])/(n-i-1);    
            }
            diff = abs(left_avg-right_avg);
            if(diff<minm){
                minm = diff;
                idx = i;
            }
        }
        return idx;
    }
};