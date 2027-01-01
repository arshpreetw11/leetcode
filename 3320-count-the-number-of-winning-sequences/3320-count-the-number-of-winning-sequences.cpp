class Solution {
public:
    int mod=1e9+7;
    vector<vector<vector<int>>> dp;
    int solve(int idx,int prev,int diff,string &s){
        if(idx==s.size()) return diff>0;
        if(dp[idx][prev][diff+s.size()]!=-1){
            return dp[idx][prev][diff+s.size()];
        }
        int ans=0;
        for(int move=0;move<3;move++){
            if(move==prev){
                continue;
            }
            int change=0;
            if(s[idx]=='F'){
                if(move==1) change=1;
                if(move==2) change=-1;
            }
            else if(s[idx]=='W'){
                if(move==2) change=1;
                if(move==0) change=-1;
            }else{
                if(move==0) change=1;
                if(move==1) change=-1;
            }
            ans=(ans+solve(idx+1,move,diff+change,s))%mod;
        }
        return dp[idx][prev][diff+s.size()]=ans;

    }
    int countWinningSequences(string s) {
        int n=s.size();
        dp.assign(n,vector<vector<int>>(4,vector<int>(2*n+1,-1)));
        return solve(0,3,0,s);
    }
};