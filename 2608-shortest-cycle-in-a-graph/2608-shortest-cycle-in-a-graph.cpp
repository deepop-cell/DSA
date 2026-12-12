class Solution {
public:
    int find(int x , vector<int>&parent){
        if(x==parent[x])return x;
        return parent[x]=find(parent[x],parent);//path compresssion
    }
    void Unite(int x, int y, vector<int>&parent,vector<int>&rank){
        int p1=find(x,parent);
        int p2=find(y,parent);
        if(p1!=p2){
            if(rank[p1]>rank[p2]){
                parent[p2]=p1;
            }
            else if(rank[p2]>rank[p1]){
                parent[p1]=p2;
            }
            else{
                parent[p1]=p2;
                rank[p2]++;
            }
        }
    }
    int findShortestCycle(int n, vector<vector<int>>& edges) {
        int ans=INT_MAX;
        vector<int>rank(n,1);
        vector<int>parent(n);
        vector<vector<int>>adj(n);
        for(int i=0;i<n;i++){
            parent[i]=i;
        }
        for(auto &e:edges){
            int a=e[0];
            int b=e[1];
            //checking this edge . 
            if(find(a,parent)==find(b,parent)){
                ///they are already connected means cycle exist karti hai . 
                queue<int>q;
                q.push(a);
                vector<bool>vis(n,false);
                vis[a]=true;
                bool found=false;
                int d=0;
                while(!q.empty()){
                    int sz=q.size();
                    for(int i=0;i<sz;i++){
                        int curr=q.front();
                        q.pop();
                        if(curr==b)found=true;
                        for(auto &v:adj[curr]){
                            if(!vis[v]){
                                q.push(v);
                                vis[v]=true;
                            }
                        }
                    }
                    if(found)break;
                    d++;
                }
                ans=min(ans,d+1);
            }
            Unite(a,b,parent,rank);
            adj[a].push_back(b);
            adj[b].push_back(a);
        }
        return (ans==INT_MAX)?-1:ans;
    }
};