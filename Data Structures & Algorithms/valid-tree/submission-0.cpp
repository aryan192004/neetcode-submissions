class Solution {
public:
bool dfs(int src,vector<int>& visited,vector<vector<int>>& adj,int par){
    visited[src]=1;
    for (auto it : adj[src]){
        if(!visited[it]){
            if(dfs(it,visited,adj,src)){
                return true;
            }
        }
        else if(it != par){
            return true;
        }
    }
    return false;
}
    bool validTree(int n, vector<vector<int>>& edges) {
        
        vector<vector<int>>adj(n+1);
        for(auto it : edges){

            adj[it[0]].push_back(it[1]);
             adj[it[1]].push_back(it[0]);

            }
        vector<int>visited(n+1,0);
        bool ans = dfs(0,visited,adj,-1);
        if(ans)return false;
          for (int i = 0; i < n; i++) {
            if (!visited[i]) {
                return false;
            }
        }

  return true;

    }
};
