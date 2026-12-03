class Solution {
public:
    vector<int> sortItems(int n, int m, vector<int>& group, vector<vector<int>>& beforeItems) {
        // 1. Assign unique group IDs to ungrouped items (-1)
        for (int i = 0; i < n; ++i) {
            if (group[i] == -1) {
                group[i] = m++;
            }
        }

        // 2. Build both dependency graphs
        vector<vector<int>> itemGraph(n);
        vector<int> itemIndegree(n, 0);

        vector<vector<int>> groupGraph(m);
        vector<int> groupIndegree(m, 0);

        for (int curr = 0; curr < n; ++curr) {
            int currGroup = group[curr];
            for (int prev : beforeItems[curr]) {
                itemGraph[prev].push_back(curr);
                ++itemIndegree[curr];

                int prevGroup = group[prev];
                if (prevGroup != currGroup) {
                    groupGraph[prevGroup].push_back(currGroup);
                    ++groupIndegree[currGroup];
                }
            }
        }

        // 3. Topologically sort items and groups
        vector<int> sortedItems = topoSort(itemGraph, itemIndegree);
        vector<int> sortedGroups = topoSort(groupGraph, groupIndegree);

        if (sortedItems.empty() || sortedGroups.empty()) {
            return {};
        }

        // 4. Bucket sorted items by group (preserves intra-group topological order)
        vector<vector<int>> itemsByGroup(m);
        for (int item : sortedItems) {
            itemsByGroup[group[item]].push_back(item);
        }

        // 5. Merge buckets according to sorted group order
        vector<int> result;
        result.reserve(n);
        for (int grp : sortedGroups) {
            for (int item : itemsByGroup[grp]) {
                result.push_back(item);
            }
        }

        return result;
    }

private:
    vector<int> topoSort(const vector<vector<int>>& graph, vector<int>& indegree) {
        int totalNodes = graph.size();
        queue<int> q;
        for (int i = 0; i < totalNodes; ++i) {
            if (indegree[i] == 0) {
                q.push(i);
            }
        }

        vector<int> order;
        order.reserve(totalNodes);
        while (!q.empty()) {
            int u = q.front();
            q.pop();
            order.push_back(u);

            for (int v : graph[u]) {
                if (--indegree[v] == 0) {
                    q.push(v);
                }
            }
        }

        return order.size() == totalNodes ? order : vector<int>{};
    }
};