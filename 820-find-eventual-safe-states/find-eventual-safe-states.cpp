
class Solution {
public:
    vector<int> eventualSafeNodes(vector<vector<int>>& graph) {
        int n = graph.size();

        vector<int> visited(n, 0);

        function<bool(int)> dfs = [&](int node) {
            if (visited[node] == 1) return false;
            if (visited[node] == 2) return true;

            visited[node] = 1;

            for (int neighbor : graph[node]) {
                if (!dfs(neighbor)) {
                    return false;
                }
            }

            visited[node] = 2;
            return true;
        };

        vector<int> ans;

        for (int i = 0; i < n; i++) {
            if (dfs(i)) {
                ans.push_back(i);
            }
        }

        return ans;
    }
};
