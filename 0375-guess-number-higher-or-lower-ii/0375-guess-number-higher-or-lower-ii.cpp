class Solution {
public:
    int solve_rec(int start, int end){
        if(start >= end) return 0;

        int ans = INT_MAX;
        int cost = 0;
        for(int guess=start; guess<=end; guess++){
            cost = guess + max(solve_rec(start, guess-1), solve_rec(guess+1, end));
            ans = min(ans, cost);
        }
        return ans;
    }

    int solve_memo(int start, int end, vector<vector<int> >& dp){
        if(start >= end) return 0;
        if(dp[start][end] != -1) return dp[start][end];

        int ans = INT_MAX;
        int cost = 0;
        for(int guess=start; guess<=end; guess++){
            cost = guess + max(solve_memo(start, guess-1, dp), solve_memo(guess+1, end, dp));
            ans = min(ans, cost);
        }
        dp[start][end] = ans;
        return ans;
    }

    int solve_tabu(int n){
        vector<vector<int> > dp(n+1, vector<int> (n+1, 0));

        for(int s=n-1; s>=1; s--){
            for(int e=2; e<=n; e++){
                if(s < e){
                    int ans = INT_MAX;
                    int cost = 0;
                    for(int guess=s; guess<=e; guess++){
                        int left = guess-1 >= s ? dp[s][guess-1] : 0;
                        int right = guess+1 <= e ? dp[guess+1][e] : 0;

                        cost = guess + max(left, right);
                        ans = min(ans, cost);
                    }
                    dp[s][e] = ans;  
                }
            }
        }
        return dp[1][n];
    }

    int getMoneyAmount(int n) {
        vector<vector<int> > dp(n+1, vector<int> (n+1, -1));
        // int res_rec = solve_rec(1, n);
        // int res_memo = solve_memo(1, n, dp);
        int res_tabu = solve_tabu(n);

        return res_tabu;
    }
};