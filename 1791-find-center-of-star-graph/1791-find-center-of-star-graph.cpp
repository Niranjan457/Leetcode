class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {

        int e = edges.size();
        int n =e+1;
        vector<int>indegree(n+1,0);

        for(auto it:edges)
        {
            indegree[it[0]]++;
            indegree[it[1]]++;
        }
        for(int i=1;i<=indegree.size();i++)
        {
               if(indegree[i]==e)
                 return i;
        }
        assert(false);
        
    }
    
};