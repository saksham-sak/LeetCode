
class Solution {
public:
    vector<vector<int>> children;
    vector<int> newParent;
    vector<int> last;
    vector<int> ans;

    // First DFS: Find new parents
    void dfs1(int node, vector<vector<int>>& original, string& s) {

        int c = s[node] - 'a';

        int previous = last[c];

        if (node != 0 && previous != -1) {
            newParent[node] = previous;
        }

        last[c] = node;

        for (int child : original[node]) {
            dfs1(child, original, s);
        }

        last[c] = previous;
    }

    // Second DFS: Calculate subtree sizes
    int dfs2(int node) {

        int size = 1;

        for (int child : children[node]) {
            size += dfs2(child);
        }

        ans[node] = size;

        return size;
    }

    vector<int> findSubtreeSizes(vector<int>& parent, string s) {

        int n = parent.size();

        vector<vector<int>> original(n);

        // Build original tree
        for (int i = 1; i < n; i++) {
            original[parent[i]].push_back(i);
        }

        newParent = parent;
        last.assign(26, -1);

        // Find all new parents
        dfs1(0, original, s);

        // Build modified tree
        children.assign(n, {});

        for (int i = 1; i < n; i++) {
            children[newParent[i]].push_back(i);
        }

        // Calculate subtree sizes
        ans.assign(n, 0);

        dfs2(0);

        return ans;
    }
};
