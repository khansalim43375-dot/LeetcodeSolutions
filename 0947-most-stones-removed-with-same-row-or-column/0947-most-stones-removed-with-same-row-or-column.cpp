class DisjointSet {
    vector<int> parent, size;

public:
    DisjointSet(int n) {
        parent.resize(n);
        size.resize(n, 1);

        for(int i = 0; i < n; i++)
            parent[i] = i;
    }

    int find(int node) {
        if(node == parent[node])
            return node;

        return parent[node] = find(parent[node]);
    }

    void unionBySize(int u, int v) {
        u = find(u);
        v = find(v);

        if(u == v) return;

        if(size[u] < size[v])
            swap(u, v);

        parent[v] = u;
        size[u] += size[v];
    }
};

class Solution {
public:
    int removeStones(vector<vector<int>>& stones) {
        int n = stones.size();

        DisjointSet ds(n);

        unordered_map<int, int> rowMap, colMap;

        for(int i = 0; i < n; i++) {
            int row = stones[i][0];
            int col = stones[i][1];

            if(rowMap.count(row))
                ds.unionBySize(i, rowMap[row]);
            else
                rowMap[row] = i;

            if(colMap.count(col))
                ds.unionBySize(i, colMap[col]);
            else
                colMap[col] = i;
        }

        unordered_set<int> components;

        for(int i = 0; i < n; i++) {
            components.insert(ds.find(i));
        }

        return n - components.size();
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna