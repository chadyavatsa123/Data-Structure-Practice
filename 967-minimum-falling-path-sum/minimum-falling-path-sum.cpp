class Solution {
public:
   /* int solve(int row,int col,vector<vector<int>>&matrix,vector<vector<int>>&dp,int n,vector<vector<bool>>&visited){
        if(row==n-1){
           // dp[row][col]=matrix[row][col];
            return matrix[row][col];
        }
        if(visited[row][col]==true)return dp[row][col];
           
            int left=INT_MAX;
            int right=INT_MAX;
            int down=matrix[row][col]+solve(row+1,col,matrix,dp,n,visited);

           
           
       if(col>0)
            left=matrix[row][col]+solve(row+1,col-1,matrix,dp,n,visited);
           
       if(col<n-1)
           right=matrix[row][col]+solve(row+1,col+1,matrix,dp,n,visited);
          
           visited[row][col]=true;
            return dp[row][col]=min(left,min(down,right));
        
    }*/
    int minFallingPathSum(vector<vector<int>>& matrix) {
        int n=matrix.size();
      //  vector<vector<bool>>visited(n,vector<bool>(n,false));
        vector<vector<int>>dp(n,vector<int>(n,-1));
      //  int mn=INT_MAX;
     /*   for(int i=0;i<n;i++){
         int ans=solve(0,i,matrix,dp,n,visited);
         mn=min(mn,ans);
        }
        return mn;*/
        for(int i=0;i<n;i++){
            dp[0][i]=matrix[0][i];
        }
        for(int i=1;i<n;i++){
            for(int j=0;j<n;j++){
              int ld=INT_MAX;
              int rd=INT_MAX;
              if(j>0)
              ld=matrix[i][j]+dp[i-1][j-1];
              if(j<n-1)
              rd=matrix[i][j]+dp[i-1][j+1];
              int up=matrix[i][j]+dp[i-1][j];
              dp[i][j]=min(ld,min(rd,up));
            }
        }
        return *min_element(dp[n-1].begin(),dp[n-1].end());
    }
};