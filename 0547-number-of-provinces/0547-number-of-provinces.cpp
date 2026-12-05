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
        int ulp_u = find(u);
        int ulp_v = find(v);

        if(ulp_u == ulp_v) return;

        if(size[ulp_u] < size[ulp_v]) {
            parent[ulp_u] = ulp_v;
            size[ulp_v] += size[ulp_u];
        }
        else {
            parent[ulp_v] = ulp_u;
            size[ulp_u] += size[ulp_v];
        }
    }
};
class Solution {
  public:
   
    int findCircleNum(vector<vector<int>>& edges) {
        int V = edges.size();
        DisjointSet ds(V);
        for(int i = 0; i < V; i++){
            for(int j = 0; j < V; j++){
                if(edges[i][j] == 1){
                    ds.unionBySize(i,j);
                }
            }
        }
       
        int count = 0;
        for(int i = 0; i < V; i++){
            if(ds.find(i) == i) count++; 
        }
    return count;        
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna