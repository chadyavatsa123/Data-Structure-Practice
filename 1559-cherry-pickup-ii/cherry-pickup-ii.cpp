class Solution {
public:
int solve(int row,int col1,int col2,vector<vector<int>>&grid,vector<vector<vector<int>>>&dp,
int n,int m){
    if(col1<0 ||col2<0 ||col1>=m ||col2>=m)return -1e9;
   // if(dp[row][col1][col2]!=-1)return dp[row][col1][col2];
    if(row==n-1){
        if(col1==col2)return grid[row][col1];
        else return grid[row][col1]+grid[row][col2];
    }
     if(dp[row][col1][col2]!=-1)return dp[row][col1][col2];
    int maxi=-1e9;
    for(int dc1=-1;dc1<=1;dc1++){
        for(int dc2=-1;dc2<=1;dc2++){
            int val=0;
           if(col1==col2) val=grid[row][col1];
           else
           val=grid[row][col1]+grid[row][col2];
           val+=solve(row+1,col1+dc1,col2+dc2,grid,dp,n,m);
           maxi=max(maxi,val);
        }
    }
    return dp[row][col1][col2]=maxi;
}
    int cherryPickup(vector<vector<int>>& grid) {
        int n=grid.size();
        int m=grid[0].size();
        vector<vector<vector<int>>>dp(n,vector<vector<int>>(m,vector<int>(m,-1)));
        return solve(0,0,m-1,grid,dp,n,m);
    }
};