class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {

        //create freq arr
         unordered_map<string,int>freq;
         string result="";

         for(auto &ch:arr)
         {
            freq[ch]++;
         }

         for(auto &ch:arr)
         {
            if(freq[ch]==1)
            {
                k--;
            }
            else
            {
                continue;
            }
            if(k==0)
            {
                result+=ch;
                return result;
            }
         }
        return result;

    }
};