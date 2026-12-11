class Solution {
public:
    vector<int> parent, rank_;

    int find(int x) {
        if (parent[x] != x) {
            parent[x] = find(parent[x]);
        }
        return parent[x];
    }

    bool unite(int x, int y) {
        int px = find(x);
        int py = find(y);

        if (px == py) {
            return false;
        }

        if (rank_[px] < rank_[py]) {
            swap(px, py);
        }

        parent[py] = px;

        if (rank_[px] == rank_[py]) {
            rank_[px]++;
        }

        return true;
    }

    int minOperations(vector<int>& nums) {
        int n = nums.size();

        // Coordinate compression
        unordered_map<int, int> id;

        for (int x : nums) {
            if (!id.count(x)) {
                int idx = id.size();
                id[x] = idx;
            }
        }

        int sz = id.size();

        parent.resize(sz);
        rank_.assign(sz, 0);

        for (int i = 0; i < sz; ++i) {
            parent[i] = i;
        }

        int ans = 0;

        // Merge values at symmetric positions
        for (int i = 0; i < n / 2; ++i) {
            int x = id[nums[i]];
            int y = id[nums[n - 1 - i]];

            if (unite(x, y)) {
                ans++;
            }
        }

        return ans;
    }
};
