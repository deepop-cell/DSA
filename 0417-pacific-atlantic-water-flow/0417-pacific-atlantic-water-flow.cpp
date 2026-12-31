class Solution {
public:
vector<vector<int>>directions={{1,0},{0,1},{-1,0},{0,-1}};
    vector<vector<int>> pacificAtlantic(vector<vector<int>>& heights) {
        int m=heights.size();
        int n=heights[0].size();
        vector<vector<bool>>canreach1(m,vector<bool>(n,false));
        vector<vector<bool>>canreach2(m,vector<bool>(n,false));
        queue<pair<int,int>>q1;//pacific
        queue<pair<int,int>>q2;//atlantic
        for(int c=0;c<n;c++){
            q1.push({0,c});
            q2.push({m-1,c});
        }
        for(int r=0;r<m;r++){
            q1.push({r,0});
            q2.push({r,n-1});
        }
        while(!q1.empty()){
            auto it=q1.front();
            q1.pop();
            int r=it.first;
            int c=it.second;
            canreach1[r][c]=true;
            for(auto &dir:directions){
                int newr=r+dir[0];
                int newc=c+dir[1];
                if(newr<0 || newc<0 || newr>=m || newc>=n || canreach1[newr][newc] || heights[newr][newc]<heights[r][c])continue;
                q1.push({newr,newc});
            }
        }
        while(!q2.empty()){
            auto it=q2.front();
            q2.pop();
            int r=it.first;
            int c=it.second;
            canreach2[r][c]=true;
            for(auto &dir:directions){
                int newr=r+dir[0];
                int newc=c+dir[1];
                if(newr<0 || newc<0 || newr>=m || newc>=n || canreach2[newr][newc] || heights[newr][newc]<heights[r][c])continue;
                q2.push({newr,newc});
            }
        }
        vector<vector<int>>ans;
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(canreach1[i][j] && canreach2[i][j]){
                    vector<int>x;
                    x.push_back(i);
                    x.push_back(j);
                    ans.push_back(x);
                }
            }
        }
        return ans;
    }
};