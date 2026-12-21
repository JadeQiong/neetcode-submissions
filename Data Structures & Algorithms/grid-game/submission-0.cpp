class Solution {
public:
    long long gridGame(vector<vector<int>>& grid) {
        int n = grid[0].size();
        vector<long long> first_prefix(n);
        vector<long long> sec_prefix(n);
        first_prefix[0] = grid[0][0];
        sec_prefix[0] = grid[1][0];
        for(int i=1;i<n;i++){
            first_prefix[i] = grid[0][i] + first_prefix[i-1];
            sec_prefix[i] = grid[1][i] + sec_prefix[i-1];
        }
        long long ans = 0;
        for(int i=0;i<n;i++){
            ans = max(ans, min(first_prefix[n-1]-first_prefix[i], sec_prefix[i]));
        }
        return ans;
    }
};
