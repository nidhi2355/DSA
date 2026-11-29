class Solution {
public:
    vector<bool> friendRequests(int n, vector<vector<int>>& restrictions, vector<vector<int>>& requests) {
        vector<int> parent(n);
        for (int i = 0; i < n; ++i) {
            parent[i] = i;
        }

        // Find with path compression
        auto find = [&](auto& self, int x) -> int {
            if (parent[x] == x) return x;
            return parent[x] = self(self, parent[x]);
        };

        vector<bool> result;
        result.reserve(requests.size());

        for (const auto& req : requests) {
            int rootU = find(find, req[0]);
            int rootV = find(find, req[1]);

            // Already in the same friend circle
            if (rootU == rootV) {
                result.push_back(true);
                continue;
            }

            // Check if merging rootU and rootV connects any restricted pair
            bool valid = true;
            for (const auto& res : restrictions) {
                int rootX = find(find, res[0]);
                int rootY = find(find, res[1]);

                if ((rootX == rootU && rootY == rootV) ||
                    (rootX == rootV && rootY == rootU)) {
                    valid = false;
                    break;
                }
            }

            if (valid) {
                parent[rootU] = rootV;
            }
            result.push_back(valid);
        }

        return result;
    }
};