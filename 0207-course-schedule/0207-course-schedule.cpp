class Solution {
public:
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        vector<vector<int>>graph(numCourses);
        vector<int>indegree(numCourses,0);
        for(auto edge:prerequisites){
            graph[edge[1]].push_back(edge[0]);
            indegree[edge[0]]++;
        }
        queue<int>q;
        for(int i=0;i<numCourses;i++)
            if(!indegree[i]) q.push(i);
        
        int complete=0;
        while(!q.empty()){
            int node=q.front();
            q.pop();
            complete++;
            for(int neigh:graph[node]){
                indegree[neigh]--;
                if(!indegree[neigh]) q.push(neigh);
            }
        }
        return complete==numCourses;
    }
};