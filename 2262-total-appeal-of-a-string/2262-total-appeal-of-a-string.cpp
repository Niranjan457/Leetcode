class Solution {
public:
    long long appealSum(string s) {
        int n = s.length();

        long long result=0;

        vector<int>last(26,-1);

        for(int i=0;i<n;i++)
        {
             int ch = s[i]-'a';
             int lastind = last[ch];

             int start = i-lastind;
             int end = n-i;
             result+= 1LL*start*end;
             last[ch]=i;
        }
        return result;
        
    }
};