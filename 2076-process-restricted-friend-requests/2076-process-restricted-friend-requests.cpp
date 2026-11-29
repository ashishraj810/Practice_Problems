
class Solution {
public:
    vector<int> parent;

    int find(int x) {
        if (parent[x] == x)
            return x;

        return parent[x] = find(parent[x]);
    }

    vector<bool> friendRequests(int n, vector<vector<int>>& restrictions,
                               vector<vector<int>>& requests) {
        parent.resize(n);

        for (int i = 0; i < n; i++)
            parent[i] = i;

        vector<bool> result;

        for (auto &req : requests) {
            int u = req[0];
            int v = req[1];

            int a = find(u);
            int b = find(v);

            if (a == b) {
                result.push_back(true);
                continue;
            }

            bool allowed = true;
            for (auto &r : restrictions) {
                int x = find(r[0]);
                int y = find(r[1]);

                if ((x == a && y == b) || (x == b && y == a)) {
                    allowed = false;
                    break;
                }
            }

            if (allowed) {
                parent[a] = b;
                result.push_back(true);
            } 
            else {
                result.push_back(false);
            }
        }

        return result;
    }
};