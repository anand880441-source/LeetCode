class Solution {
public:

    bool last;

    void insertGraph(vector<list<int>> &graph, int v1, int v2){
        graph[v1].push_back(v2);
        graph[v2].push_back(v1);
    }

    // void graphDFS(int x, vector<list<int>> &graph, vector<bool> &visited){
    //     visited[x] = true;

    //     for(int n : graph[x]){
    //         if(!visited[n]){
    //             graphDFS(n, graph, visited);
    //         }
    //     }
    // }

    void graphBFS(int source, vector<list<int>> & graph, int destination){
        queue<int> q;
        vector<bool> visited(graph.size(), false);

        visited[source] = true;
        q.push(source);

        while(!q.empty()){
            int front = q.front();
            q.pop();

            for(int n : graph[front]){
                if(!visited[n]){
                    visited[n] = true;
                    q.push(n);
                }
            }
        }

        last = visited[destination];
    }

    bool validPath(int n, vector<vector<int>>& edges, int source, int destination) {
        vector<list<int>> graph(n);
        vector<bool> visited(graph.size(), false);

        for(int i = 0; i<edges.size(); i++){
            insertGraph(graph, edges[i][0], edges[i][1]);
        }

        // graphDFS(source, graph, visited);

        // return visited[destination];
        graphBFS(source, graph, destination);
        return last;
    }
};