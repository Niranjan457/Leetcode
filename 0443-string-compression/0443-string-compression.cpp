class Solution {
public:
    int compress(vector<char>& chars) {

        int n = chars.size();

        int idx=0;
        int i=0;
        while(i<n)
        {
            char curr_char = chars[i];

            //find the count of the char
            int count=0;
            while(i<n && curr_char==chars[i] )
            {
                count++;
                i++;
            }

            chars[idx]=curr_char;
            idx++;

            if(count>1)
            {
                string char_count= to_string(count);
                for(auto ch:char_count)
                {
                    chars[idx]=ch;
                    idx++;
                }
            }
        }
        return idx;
    }
};