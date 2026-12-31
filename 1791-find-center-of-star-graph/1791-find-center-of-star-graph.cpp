class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int edge=edges.size();
        int n=edge+1;
        vector<int> deg(n+1,0);
        for(auto &e:edges){
            int u=e[0];
            int v=e[1];
            deg[u]++;
            deg[v]++;
        }
        for(int i=1;i<=n;i++){
            if(deg[i]==n-1) return i;
        }
        return 0;
    }
};