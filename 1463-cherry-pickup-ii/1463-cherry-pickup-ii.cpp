class Solution {
public:
    int answer(int r, int c, int i, int j1, int j2,vector<vector<int>>& grid,
    vector<vector<vector<int>>> &dp)
    {
        if(j1<0 || j2<0 || j1>=c || j2>=c)
        {
            return -1e8;
        }
        if(i == r-1){
            if(j1==j2) return grid[i][j1];
            else return grid[i][j1]+ grid[i][j2];
        }
        if(dp[i][j1][j2] != -1) return dp[i][j1][j2];
        int maxi= -1e8;
        for(int delj1=-1;delj1<=1;delj1++)
        {
            for(int delj2=-1;delj2<=1;delj2++){
               int value=0;
               if(j1==j2) value=grid[i][j1];
               else value= grid[i][j1]+ grid[i][j2];

               value= value+ answer(r,c,i+1,j1+delj1, j2+delj2,grid,dp);
               maxi=max(maxi,value);

            }
        }
        return dp[i][j1][j2] = maxi;
    }
    int cherryPickup(vector<vector<int>>& grid) {
        int r=grid.size();
        int c=grid[0].size();
        vector<vector<vector<int>>> dp(r,vector<vector<int>>(c,vector<int>(c,-1)));
        int ans= answer(r,c,0,0,c-1,grid,dp);
        return ans;
    }
};