class Solution {
public:
    long long extremumRatioSum(vector<int>& nums) {
        int cnt=0;
        int val=-1;
        long long ans=0;

        for(auto v:nums)
        {
            if(v==val)
            {
                cnt++;
                val=v;
            }
            else
            {
                cnt=1;
                val=v;
            }
            ans+=cnt;
        }
        return ans;
        
    }
};