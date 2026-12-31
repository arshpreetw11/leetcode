class Solution {
public:
    int dp[1001][26][26];
    int check(vector<string>& words,int first,int last,int idx){
        if(idx>=words.size()) return 0;
        if(dp[idx][first][last]!=-1) return dp[idx][first][last];
        
        int op1 = words[idx].size() - (last == words[idx][0]-'a')
                + check(words,first,words[idx].back()-'a',idx+1);
        
        int op2 = words[idx].size() - (words[idx].back()-'a'==first)
                + check(words,words[idx][0]-'a',last,idx+1);
        return dp[idx][first][last]=min(op1,op2);
    }
    int minimizeConcatenatedLength(vector<string>& words) {
        memset(dp,-1,sizeof(dp));
        int ans = words[0].size()+check(words,words[0][0]-'a',words[0].back()-'a',1);
        return ans;
    }
};