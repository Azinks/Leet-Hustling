class Solution {
public:
    typedef long long ll;
    int MOD = 1e9 + 7;
    pair<ll,ll>solve(vector<vector<int>>& grid , int i , int j , int n , int m , vector<vector<pair<ll,ll>>>&dp){
        if(i == n - 1 && j == m - 1){
            return {grid[i][j] , grid[i][j]};
        }
        ll maxVal = -1e9;
        ll minVal = 1e9;

        if(dp[i][j] != make_pair(LLONG_MIN , LLONG_MAX) ){
            return dp[i][j];
        }

        if(i + 1 < n) { 
            auto [maxDown , minDown] = solve(grid,i+1,j,n,m ,dp);
            maxVal = max(maxVal , max(grid[i][j]*maxDown,grid[i][j]*minDown));
            minVal = min(minVal , min(grid[i][j]*maxDown,grid[i][j]*minDown));
        }
        if(j + 1 < m) { 
            auto [maxRight , minRight] = solve(grid,i,j+1,n,m ,dp);
            maxVal = max(maxVal , max(grid[i][j]*maxRight,grid[i][j]*minRight));
            minVal = min(minVal , min(grid[i][j]*maxRight,grid[i][j]*minRight));
        }
        return dp[i][j] = {maxVal , minVal};
    }
    int maxProductPath(vector<vector<int>>& grid) {
        int n = grid.size();
        int m = grid[0].size();
        vector<vector<pair<ll,ll>>>dp(n , vector<pair<ll,ll>>(m,{LLONG_MIN , LLONG_MAX}));
        auto [maxP , minP] = solve(grid , 0 , 0 , n , m , dp);
        return maxP < 0 ? -1 : maxP % MOD;
    }
};