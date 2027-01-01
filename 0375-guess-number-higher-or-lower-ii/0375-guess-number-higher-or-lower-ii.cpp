class Solution {
public:
    int getMoneyAmount(int n) {
        vector<vector<int>> dp(n+1,vector<int>(n+1,0));
        for(int len=2;len<=n;len++){
            for(int st=n-len+1;st>=1;st--){
                int end=st+len-1;
                dp[st][end]=INT_MAX;
                for(int piv=st;piv<=end;piv++){
                    int l=piv>st?dp[st][piv-1]:0;
                    int r=piv<end?dp[piv+1][end]:0;
                    dp[st][end]=min(dp[st][end],piv+max(l,r));
                }
            }
        }
        return dp[1][n];
    }
};