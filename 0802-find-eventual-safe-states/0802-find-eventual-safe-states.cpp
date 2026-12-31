class Solution {
public:
    vector<int> eventualSafeNodes(vector<vector<int>>& graph) {
        int n=graph.size();
        vector<vector<int>>adj(n);
        for(int i=0;i<n;i++){
            for(int j=0;j<graph[i].size();j++){
                adj[i].push_back(graph[i][j]);
            }
        }
        vector<vector<int>>revadj(n);
        for(int u=0;u<n;u++){
            for(auto &v:adj[u]){
                revadj[v].push_back(u);
            }
        }
        queue<int>q;
        vector<int>indegree(n,0);
        for(int u=0;u<n;u++){
            for(auto &v:revadj[u]){
                indegree[v]++;
            }
        }
        for(int u=0;u<n;u++){
            if(indegree[u]==0){
                q.push(u);
            }
        }
        vector<int>ans;
        while(!q.empty()){
            int sz=q.size();
            for(int i=0;i<sz;i++){
                int curr=q.front();
                ans.push_back(curr);
                q.pop();
                for(auto &v:revadj[curr]){
                    indegree[v]--;
                    if(indegree[v]==0){
                        q.push(v);
                    }
                }
            }
        }
        sort(ans.begin(),ans.end());
        return ans;
    }
};