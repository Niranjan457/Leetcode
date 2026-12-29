class Solution {
public:

     int delr[4]={-1,0,1,0};
        int delc[4]={0,-1,0,1};
    void dfs(int r,int c,int initial_color,int newcolor,vector<vector<int>>&image,vector<vector<int>>&ans)
    {
             int n = image.size();
             int m = image[0].size();
             ans[r][c]=newcolor;

             for(int i=0;i<4;i++)
             {
                int neighr=r+delr[i];
                int neighc=c+delc[i];
                if(neighr>=0 && neighr<n && neighc>=0 && neighc<m && image[neighr][neighc]==initial_color &&
                 ans[neighr][neighc]!=newcolor )
                {
                    dfs(neighr,neighc,initial_color,newcolor,image,ans);
                }
             }


    }
    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color) {

        vector<vector<int>>ans= image;
       
        int initialcolor=image[sr][sc];
        if(initialcolor==color)
          return ans;

        dfs(sr,sc,initialcolor,color,image,ans);
        return ans;

        
    }
};