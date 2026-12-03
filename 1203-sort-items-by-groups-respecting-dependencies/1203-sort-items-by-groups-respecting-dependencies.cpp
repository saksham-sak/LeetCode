
class Solution {
public:
    vector<int> topSort(vector<vector<int>>& graph, vector<int>& indegree) {
        queue<int> q;

        for (int i = 0; i < indegree.size(); i++) {
            if (indegree[i] == 0) {
                q.push(i);
            }
        }

        vector<int> result;

        while (!q.empty()) {
            int node = q.front();
            q.pop();

            result.push_back(node);

            for (int next : graph[node]) {
                indegree[next]--;

                if (indegree[next] == 0) {
                    q.push(next);
                }
            }
        }

        if (result.size() != graph.size()) {
            return {};
        }

        return result;
    }

    vector<int> sortItems(int n, int m, vector<int>& group,
                          vector<vector<int>>& beforeItems) {

        // Give a unique group to every ungrouped item
        for (int i = 0; i < n; i++) {
            if (group[i] == -1) {
                group[i] = m++;
            }
        }

        // Graphs for items and groups
        vector<vector<int>> itemGraph(n);
        vector<vector<int>> groupGraph(m);

        vector<int> itemIndegree(n, 0);
        vector<int> groupIndegree(m, 0);

        // Build both graphs
        for (int i = 0; i < n; i++) {
            for (int prev : beforeItems[i]) {

                itemGraph[prev].push_back(i);
                itemIndegree[i]++;

                if (group[prev] != group[i]) {
                    groupGraph[group[prev]].push_back(group[i]);
                    groupIndegree[group[i]]++;
                }
            }
        }

        // Sort groups topologically
        vector<int> sortedGroups =
            topSort(groupGraph, groupIndegree);

        if (sortedGroups.empty()) {
            return {};
        }

        // Sort items topologically
        vector<int> sortedItems =
            topSort(itemGraph, itemIndegree);

        if (sortedItems.empty()) {
            return {};
        }

        // Store sorted items according to their groups
        vector<vector<int>> groupedItems(m);

        for (int item : sortedItems) {
            groupedItems[group[item]].push_back(item);
        }

        // Construct final answer following group order
        vector<int> ans;

        for (int g : sortedGroups) {
            for (int item : groupedItems[g]) {
                ans.push_back(item);
            }
        }

        return ans;
    }
};