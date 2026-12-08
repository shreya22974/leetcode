class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n=nums.size();
        long long sum=0;
        for(int x:nums){
            sum+=x;
        }
        long long leftSum=0;
        long long rightSum=0;
        int ans=INT_MAX;
        int idx=-1;
        for(int i=0;i<n;i++){
            leftSum+=nums[i];
            rightSum=sum-leftSum;
            int n1=i+1;
            int n2=n-n1;
            int left_avg=leftSum/n1;
            long long right_avg=(i==n-1)?0:rightSum/n2;
            long long diff=abs(left_avg-right_avg);
            if(ans>diff){
                ans=diff;
                idx=i;
            }
        }
        return idx;
    }
};