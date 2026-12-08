class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n=nums.size();
        long long mn=LLONG_MAX;
        long long sum=0;
        int idx=0;
        for(int x:nums){
            sum+=x;
        }
        int num=n;
        long long val=0;
        for(int i=0;i<n;i++){
            
            sum-=nums[i];
            val+=nums[i];
            num--;
            long long right=0;
            if(num>0)
                right=sum/num;
            
            long long diff=abs(val/(i+1)-right);
            if(diff<mn){
                mn=diff;
                idx=i;
            }
            
        }
        return idx;
    }
};