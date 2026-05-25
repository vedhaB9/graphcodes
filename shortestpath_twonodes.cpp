 int getMinimumServers(int n, vector<pair<int, int>> serverConnections) {
    vector<int> visited(n+1,0);
    vector<vector<int>> adj(n+1);
    for(auto i:serverConnections){
        int u=i.first,v=i.second;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }
    
  
    queue<pair<int,int>> q;
    q.push({1,1});
    
    visited[0]=1,visited[1]=1;
    while(!q.empty()){
        int curr=q.front().first;
        int servers=q.front().second;
        q.pop();
        if(curr==n) return servers;
        for(auto it:adj[curr]){
            if(!visited[it]){
                visited[it]=1;
                q.push({it,servers+1});
            }
             
        }
    } return -1;
    }
};
