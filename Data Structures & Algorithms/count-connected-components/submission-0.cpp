class Solution {
public:
    class DSU {
    public:
        vector<int> par, rank;

        DSU(int n) {
            par.resize(n);
            rank.resize(n, 0);

            for (int i = 0; i < n; i++) {
                par[i] = i;
            }
        }

        // Path Compression
        int find(int node) {
            if (par[node] == node) {
                return node;
            }

            return par[node] = find(par[node]);
        }

        // Union by Rank
        bool Union(int u, int v) {
            int par_u = find(u);
            int par_v = find(v);

            if (par_u == par_v) {
                return false;
            }

            if (rank[par_u] < rank[par_v]) {
                par[par_u] = par_v;
            }
            else if (rank[par_u] > rank[par_v]) {
                par[par_v] = par_u;
            }
            else {
                par[par_v] = par_u;
                rank[par_u]++;
            }

            return true;
        }
    };

    int countComponents(int n, vector<vector<int>>& edges) {
        DSU dsu(n);

        int components = n;

        for (int i = 0; i < edges.size(); i++) {
            int u = edges[i][0];
            int v = edges[i][1];

            if (dsu.Union(u, v)) {
                components--;
            }
        }

        return components;
    }
};