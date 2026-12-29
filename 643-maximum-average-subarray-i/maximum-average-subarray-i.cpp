class Solution {
public:
    double findMaxAverage(vector<int>& nums, int k) {
        int n=nums.size();
        double sum=0;
        int l=0;
        double avg=INT_MIN;
        for(int i=0;i<k;i++)
        {
            sum+=nums[i];
            avg=sum/k;
        }
        double maxavg=avg;
        for(int i=k;i<n;i++)
        {
            sum-=nums[i-k];
            sum+=nums[i];
            avg=sum/k;
            maxavg=max(maxavg,avg);
        }
        return maxavg;
    }
};