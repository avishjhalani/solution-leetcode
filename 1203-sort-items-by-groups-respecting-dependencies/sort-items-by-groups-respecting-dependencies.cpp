
class Solution {
public:
    vector<int> topoSort(vector<vector<int>>& adj, vector<int>& indegree,
                         int n) {

        queue<int> q;

        for (int i = 0; i < n; i++) {
            if (indegree[i] == 0) {
                q.push(i);
            }
        }

        vector<int> ans;

        while (!q.empty()) {

            int node = q.front();
            q.pop();

            ans.push_back(node);

            for (int nei : adj[node]) {

                indegree[nei]--;

                if (indegree[nei] == 0) {
                    q.push(nei);
                }
            }
        }

        if (ans.size() != n) {
            return {};
        }

        return ans;
    }

    vector<int> sortItems(int n, int m, vector<int>& group,
                          vector<vector<int>>& beforeItems) {

        // STEP 1: Assign unique groups to ungrouped items

        for (int i = 0; i < n; i++) {

            if (group[i] == -1) {
                group[i] = m++;
            }
        }

        // STEP 2: Create two graphs

        vector<vector<int>> itemGraph(n);
        vector<vector<int>> groupGraph(m);

        vector<int> itemIndegree(n, 0);
        vector<int> groupIndegree(m, 0);

        // STEP 3: Build both graphs

        // Prevent duplicate group edges
        set<pair<int, int>> groupEdges;

        for (int i = 0; i < n; i++) {

            for (int prev : beforeItems[i]) {

                // Item graph edge
                itemGraph[prev].push_back(i);
                itemIndegree[i]++;

                // Group graph edge
                if (group[prev] != group[i]) {

                    pair<int, int> edge = {group[prev], group[i]};

                    if (groupEdges.insert(edge).second) {

                        groupGraph[group[prev]].push_back(group[i]);
                        groupIndegree[group[i]]++;
                    }
                }
            }
        }

        // STEP 4: Topological sort of groups

        vector<int> sortedGroups = topoSort(groupGraph, groupIndegree, m);

        if (sortedGroups.size() != m) {
            return {};
        }

        // STEP 5: Topological sort of items

        vector<int> sortedItems = topoSort(itemGraph, itemIndegree, n);

        if (sortedItems.size() != n) {
            return {};
        }

        // STEP 6: Put sorted items into their groups

        vector<vector<int>> orderedGroups(m);

        for (int item : sortedItems) {

            orderedGroups[group[item]].push_back(item);
        }

        // STEP 7: Construct final answer

        vector<int> ans;

        for (int g : sortedGroups) {

            for (int item : orderedGroups[g]) {

                ans.push_back(item);
            }
        }

        return ans;
    }
};
