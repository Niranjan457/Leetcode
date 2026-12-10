class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        int n = nums.size();
        int l=0;
        int r=0;
        int maxi=0;
        
        while(r<n)
        {
            
             if(nums[r]==1)
             {
                int len= r-l+1;
                maxi=max(maxi,len);
             }
             else
             {
                l=r+1;
             }
             r++;
        }

              return maxi;
        
    }
   
};