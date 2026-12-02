
class Solution {
public:
    vector<int> parent;

    int find(int x) {
        if (parent[x] == x)
            return x;

        return parent[x] = find(parent[x]);
    }

    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n = s.size();
        parent.resize(n);
        iota(parent.begin(), parent.end(), 0);

        // Step 1: Connect indices that can be swapped
        for (auto &p : pairs) {
            int u = find(p[0]);
            int v = find(p[1]);

            if (u != v)
                parent[u] = v;
        }

        // Step 2: Group characters according to components
        unordered_map<int, vector<char>> mp;

        for (int i = 0; i < n; i++) {
            mp[find(i)].push_back(s[i]);
        }

        // Step 3: Sort characters in each component
        for (auto &it : mp) {
            sort(it.second.begin(), it.second.end(), greater<char>());
        }

        // Step 4: Place smallest available character at each index
        for (int i = 0; i < n; i++) {
            int root = find(i);

            s[i] = mp[root].back();
            mp[root].pop_back();
        }

        return s;
    }
};
