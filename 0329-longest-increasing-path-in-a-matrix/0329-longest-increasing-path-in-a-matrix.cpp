class Solution {
public:
    int res = -1;
    int dfs(vector<vector<int>>& matrix , int row , int col , int n , int m , int ans , vector<vector<int>>&dp){
        if(dp[row][col] != -1){
            return dp[row][col];
        }
        ans = 1;
        int drow[4] = {-1 , 0 , 1 , 0};
        int dcol[4] = {0 , 1 , 0 , -1};
        for(int i = 0 ; i < 4 ; i++){
            int nrow = drow[i] + row;
            int mcol = dcol[i] + col;
            if(nrow >= 0 && nrow < n && mcol >= 0 && mcol < m && matrix[nrow][mcol] > matrix[row][col]){
                ans = max(dfs(matrix , nrow , mcol , n , m , ans , dp) + 1 , ans);
            }
        }
        res = max(res, ans);
        return dp[row][col] = ans;
    }
    int longestIncreasingPath(vector<vector<int>>& matrix) {
       int n = matrix.size();
       int m = matrix[0].size();
       vector<vector<int>>dp(n + 1 , vector<int>(m + 1 , -1));
       for(int i = 0 ; i < n ; i++){
        for(int j = 0 ; j < m ; j++){
            dfs(matrix , i , j , n , m , 0 , dp);
        }
       }
    //    for(int i = 0 ; i < n ; i++){
    //     for(int j = 0 ; j < m ; j++){
    //         cout<<dp[i][j]<<" "<<i<<j<<endl;
    //     }
    //    }
       return res; 
    }
};