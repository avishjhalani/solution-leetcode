class Solution {
public:
    long long maxScore(vector<vector<int>>& events,
                       vector<vector<int>>& transitionCost,
                       vector<int>& decay) {

        int n = events.size();
        const long long NEG = -1e18;

        vector<vector<long long>> dp
        (3, vector<long long>(n + 2, NEG));

        for (int i = 0; i < 3; i++) {
            dp[i][1] = events[0][i];
        }
        for (int i = 1; i < n; i++) {
            vector<vector<long long>> nxt(3, vector<long long>(n + 2, NEG));
            for (int prev = 0; prev < 3; prev++) {
                for (int j = 1; j <= i; j++) {
                    if (dp[prev][j] == NEG)
                        continue;

                    for (int cur = 0; cur < 3; cur++) {
                        if (cur == prev) {
                            long long cost = 1LL * decay[cur] * j;
                            nxt[cur][j + 1] =
                                max(nxt[cur][j + 1],
                                    dp[prev][j] + events[i][cur] - cost);
                        } else {
                            long long cost = transitionCost[prev][cur];
                            nxt[cur][1] = max(nxt[cur][1], dp[prev][j]+
                                              events[i][cur] - cost);
                        }
                    }
                }
            }
            dp = move(nxt);
        }
        long long ans = NEG;
        for (int i = 0; i < 3; i++) {
            for (int j = 1; j <= n; j++) {
                ans = max(ans, dp[i][j]);
            }
            
        }
        return ans;
    }
};