class Solution {
public:
    void dfs(int node, int &size, vector<vector<int>>&adj,vector<bool>&vis){
        vis[node]=true;
        size++;
        for(auto &v:adj[node]){
            if(!vis[v]){
                dfs(v,size,adj,vis);
            }
        }
    }
    int makeConnected(int n, vector<vector<int>>& connections) {
        int comp=0;
        vector<vector<int>>adj(n);
        for(auto &e:connections){
            int a=e[0];
            int b=e[1];
            adj[a].push_back(b);
            adj[b].push_back(a);
        }
        vector<bool>vis(n,false);
        for(int i=0;i<n;i++){
            if(!vis[i]){
                int sz=0;
                comp++;
                dfs(i,sz,adj,vis);
            }
        }
        //cases when it is not possible 
        //har comp mai exaclty min ya usse kam connections hee hai ,
        if(connections.size()<n-1)return -1;
        if(comp>connections.size()-1)return -1;
        return comp-1;

        
    }
};