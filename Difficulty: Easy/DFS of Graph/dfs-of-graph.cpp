class Solution {
  public:
    vector<int> dfs(vector<vector<int>>& adj) {
        // Code here
        vector<bool> visited(adj.size(),0);
        vector<int> res;
        solve(adj,0,visited,res);
        return res;
    }
    void solve(vector<vector<int>>& adj,int start,vector<bool> &visited,vector<int>& res){
        visited[start]=1;
        res.push_back(start);
        for(int x:adj[start]){
            if(!visited[x]){
                solve(adj,x,visited,res);
            }
        }
    }
};