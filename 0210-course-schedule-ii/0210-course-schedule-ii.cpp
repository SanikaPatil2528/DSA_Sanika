class Solution {
public:
    vector<int> findOrder(int numCourses, vector<vector<int>>& prerequisites) {
        vector<vector<int>>graph(numCourses);
        vector<int>indegree(numCourses,0);
        for(auto preq:prerequisites){
            graph[preq[1]].push_back(preq[0]);
            indegree[preq[0]]++;
        }
        queue<int>q;
        for(int i=0;i<numCourses;i++)
            if(!indegree[i]) q.push(i);
        
        vector<int>ans;
        while(!q.empty()){
            int node=q.front();
            q.pop();
            ans.push_back(node);
            for(int neigh:graph[node]){
                indegree[neigh]--;
                if(!indegree[neigh]) q.push(neigh);
            }
        }
        if(ans.size()!=numCourses) return {};
        return ans;
    }
};