class Solution {
public:
    int calculateScore(string word, string chars, vector<int>& limits) {
      int score=0;
        vector<int>arr(26,0);
        for(int i=0;i<chars.size();i++)
        {
            arr[chars[i]-'a']+=limits[i];
        }

        for(int i=0;i<word.size();i++)
        {
            int curr_ind=word[i]-'a';
            if(arr[curr_ind])
            {
                score++;
                arr[curr_ind]--;
            }
        }
        return score;

        //tc:O(n)
    }
};