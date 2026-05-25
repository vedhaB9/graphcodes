int getMinimumDistance(int n, vector<pair<int, int> > edges, int x, int y) {
        vector<int> visited(n+1,0);
        vector<vector<int>> adj(n+1);
        for(auto i:edges){
            int u=i.first;
            int v=i.second;
            adj[u].push_back(v);
            adj[v].push_back(u);
        }
        visited[x]=1;
        queue<pair<int,int>> q;
        q.push({x,0});
        
        while(!q.empty()){
            int curr=q.front().first;
            int dist=q.front().second;
            q.pop();
            if(curr==y) return dist;
            for(auto it:adj[curr]){
                if(!visited[it]){
                    visited[it]=1;
                    q.push({it,dist+1});
                }
            }
        }return -1;
        
        
    }
};
