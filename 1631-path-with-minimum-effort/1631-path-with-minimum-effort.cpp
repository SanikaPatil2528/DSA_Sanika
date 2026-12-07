class Solution {
public:
    int minimumEffortPath(vector<vector<int>>& heights) {
        int m=heights.size();
        int n=heights[0].size();
        priority_queue<pair<pair<int,int>,int>,vector<pair<pair<int,int>,int>>,greater<>>pq;
        pq.push({{0,0},0});
        vector<vector<int>>efforts(m,vector<int>(n,-1));
        efforts[0][0]=0;
        vector<int>drow={0,-1,0,1};
        vector<int>dcol={-1,0,1,0};

        while(!pq.empty()){
            auto [node,e]=pq.top();
            pq.pop();
            int r=node.first;
            int c=node.second;
            if(e>efforts[r][c]) continue;
            if(r==m-1 && c==n-1) return e;
            efforts[r][c]=e;

            for(int i=0;i<4;i++){
                int nr=r+drow[i];
                int nc=c+dcol[i];
                if(nr<0 || nr>=m || nc<0 || nc>=n) continue;
                int ne=max(e,abs(heights[r][c]-heights[nr][nc]));
                if(efforts[nr][nc]==-1 || efforts[nr][nc]>ne){
                    pq.push({{nr,nc},ne});
                    efforts[nr][nc]=ne;
                }
            }
        }
        return efforts[m-1][n-1];
    }
};