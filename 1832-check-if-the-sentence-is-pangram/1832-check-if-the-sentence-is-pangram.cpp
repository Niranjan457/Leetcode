class Solution {
public:
    bool checkIfPangram(string sentence) {

        vector<int>freq(26,0);
        int n = sentence.size();
        int count;
        if(n<26)
           return false;

        for(auto &ch:sentence)
        {
            int idx = ch-'a';
              if(freq[idx]==0)
              {
                freq[idx]++;
                count++;
              }
        }
        return count==26?true:false;
    }
};