class Solution {
public:
    int shortestPathBinaryMatrix(vector<vector<int>>& grid) {
        if(grid[0][0]!=0) return -1;
        vector<int>dcol={-1,-1,0,1,1,1,0,-1};
        vector<int>drow={0,-1,-1,-1,0,1,1,1};
        priority_queue<pair<pair<int,int>,int>,vector<pair<pair<int,int>,int>>,greater<>>pq;
        pq.push({{0,0},1});
        vector<vector<int>>dis(grid.size(),vector<int>(grid.size(),1e9));
        dis[0][0]=1;

        while(!pq.empty()){
            auto[node,d]=pq.top();
            pq.pop();
            int r=node.first;
            int c=node.second;
            if(d>dis[r][c]) continue;
            if(r==grid.size()-1 && c==grid.size()-1) return d;

            for(int i=0;i<8;i++){
                int nr=r+drow[i];
                int nc=c+dcol[i];
                if(nr>=0 && nr<grid.size() && nc>=0 && nc<grid.size() && dis[nr][nc]>d+1 && grid[nr][nc]==0){
                    dis[nr][nc]=d+1;
                    pq.push({{nr,nc},d+1});
                }
            }
        }
        return -1;
    }
};