class Solution {
public:
    int mx=INT_MIN;
    void evaluate(int i,vector<int>& vals, vector<vector<int>>& adj,int k){
        int sum=vals[i];
        mx=max(mx,sum);
        int x=0;
        while(x<k && x<adj[i].size() && adj[i][x]>0){
            sum+=adj[i][x];
            mx=max(mx,sum);
            x++;
        }
    }
    int maxStarSum(vector<int>& vals, vector<vector<int>>& edges, int k) {
        int n=vals.size();
        vector<vector<int>> adj(n);
        
        if(k==0){
            int ans=*max_element(vals.begin(),vals.end());
            return ans;
        }
        for(auto &e: edges){
            int u=e[0];
            int v=e[1];
            adj[u].push_back(vals[v]);
            adj[v].push_back(vals[u]);
        }
        for(auto &a:adj){
            sort(a.begin(),a.end(),greater<int>());
        }
        for(int i=0;i<n;i++){
            evaluate(i,vals,adj,k);
        }
        return mx;
    }
};