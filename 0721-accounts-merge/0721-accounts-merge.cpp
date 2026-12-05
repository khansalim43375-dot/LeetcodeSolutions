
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
        if(parent[node] == node)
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
    vector<vector<string>> accountsMerge(
        vector<vector<string>>& accounts
    ) {
        int n = accounts.size();

        DisjointSet ds(n);

        unordered_map<string, int> mp;

        // Step 1: Connect accounts having common emails
        for(int i = 0; i < n; i++) {
            for(int j = 1; j < accounts[i].size(); j++) {

                string email = accounts[i][j];

                if(mp.find(email) == mp.end()) {
                    mp[email] = i;
                }
                else {
                    ds.unionBySize(i, mp[email]);
                }
            }
        }

        // Step 2: Group emails according to DSU parent
        vector<vector<string>> merged(n);

        for(auto it : mp) {
            string email = it.first;
            int account = it.second;

            int root = ds.find(account);

            merged[root].push_back(email);
        }

        // Step 3: Build final answer
        vector<vector<string>> ans;

        for(int i = 0; i < n; i++) {
            if(merged[i].empty()) continue;

            sort(merged[i].begin(), merged[i].end());

            vector<string> temp;

            temp.push_back(accounts[i][0]);

            for(auto email : merged[i]) {
                temp.push_back(email);
            }

            ans.push_back(temp);
        }

        return ans;
    }
};


// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna