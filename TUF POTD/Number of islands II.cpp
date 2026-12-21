class Solution {
public:
    vector<int> numOfIslands(int n, int m, vector<vector<int>> &A) {
        vector<int> parent(n * m), sz(n * m, 1);
        vector<bool> vis(n * m, false);

        for (int i = 0; i < n * m; i++)
            parent[i] = i;

        function<int(int)> find = [&](int x) {
            if (parent[x] != x)
                parent[x] = find(parent[x]);
            return parent[x];
        };

        auto unite = [&](int u, int v) {
            u = find(u);
            v = find(v);

            if (u == v) return false;

            if (sz[u] < sz[v])
                swap(u, v);

            parent[v] = u;
            sz[u] += sz[v];
            return true;
        };

        vector<int> ans;
        int count = 0;

        int dx[] = {-1, 1, 0, 0};
        int dy[] = {0, 0, -1, 1};

        for (auto &op : A) {
            int r = op[0], c = op[1];
            int id = r * m + c;

            if (vis[id]) {
                ans.push_back(count);
                continue;
            }

            vis[id] = true;
            count++;

            for (int d = 0; d < 4; d++) {
                int nr = r + dx[d];
                int nc = c + dy[d];

                if (nr >= 0 && nr < n && nc >= 0 && nc < m) {
                    int nid = nr * m + nc;

                    if (vis[nid] && unite(id, nid))
                        count--;
                }
            }

            ans.push_back(count);
        }

        return ans;
    }
};