/*
Problem: BFS Traversal of Graph
Platform: GFG
Difficulty: Easy

Approach:
1. Start BFS from node 0.
2. Push node into queue.
3. Mark visited.
4. Visit all unvisited neighbours.
5. Repeat until queue becomes empty.

Time Complexity: O(V + E)
Space Complexity: O(V)
*/

class Solution {
  public:

    vector<int> bfsOfGraph(int V, vector<int> adj[]) {

        vector<int> ans;
        vector<int> vis(V, 0);

        queue<int> q;

        q.push(0);
        vis[0] = 1;

        while(!q.empty())
        {
            int node = q.front();
            q.pop();

            ans.push_back(node);

            for(auto neighbour : adj[node])
            {
                if(!vis[neighbour])
                {
                    vis[neighbour] = 1;
                    q.push(neighbour);
                }
            }
        }

        return ans;
    }
};