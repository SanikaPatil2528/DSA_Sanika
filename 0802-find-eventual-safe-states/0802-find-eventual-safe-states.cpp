class Solution {
public:
    vector<int> eventualSafeNodes(vector<vector<int>>& graph) {
        vector<vector<int>>revGraph(graph.size());
        vector<int>indegree(graph.size(),0);
        for(int i=0;i<graph.size();i++){
            for(int neigh:graph[i]){
                revGraph[neigh].push_back(i);
                indegree[i]++;
            }
        }

        queue<int>q;
        for(int i=0;i<graph.size();i++)
            if(!indegree[i]) q.push(i);
        vector<int>ans;
        while(!q.empty()){
            int node=q.front();
            q.pop();
            ans.push_back(node);
            for(int neigh:revGraph[node]){
                indegree[neigh]--;
                if(!indegree[neigh]) q.push(neigh);
            }
        }
        sort(ans.begin(),ans.end());
        return ans;
    }
};