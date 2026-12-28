class Solution {
public:
    bool possiblyEquals(string s1, string s2) {
        int n = s1.size(), m = s2.size();
        const int OFFSET = 1000;
        vector<vector<vector<int8_t>>> memo(
            n + 1, vector<vector<int8_t>>(m + 1, vector<int8_t>(2 * OFFSET + 1, -1))
        );

        auto dfs = [&](auto& self, int i, int j, int diff) -> bool {
            if (i == n && j == m) return diff == 0;
            int idx = diff + OFFSET;
            if (idx < 0 || idx > 2 * OFFSET) return false;
            if (memo[i][j][idx] != -1) return memo[i][j][idx];

            bool ok = false;

            
            if (i < n && isdigit(s1[i])) {
                int val = 0;
                for (int k = i; k < n && k < i + 3 && isdigit(s1[k]); ++k) {
                    val = val * 10 + (s1[k] - '0');
                    if (self(self, k + 1, j, diff - val)) {
                        ok = true;
                        break;
                    }
                }
            }
            else if (j < m && isdigit(s2[j])) {
                int val = 0;
                for (int k = j; k < m && k < j + 3 && isdigit(s2[k]); ++k) {
                    val = val * 10 + (s2[k] - '0');
                    if (self(self, i, k + 1, diff + val)) {
                        ok = true;
                        break;
                    }
                }
            }
            
            else if (diff == 0) {
                if (i < n && j < m && s1[i] == s2[j]) {
                    ok = self(self, i + 1, j + 1, 0);
                }
            }
            
            else if (diff > 0) {
                if (i < n && isalpha(s1[i])) {
                    ok = self(self, i + 1, j, diff - 1);
                }
            }
            
            else {
                if (j < m && isalpha(s2[j])) {
                    ok = self(self, i, j + 1, diff + 1);
                }
            }

            return memo[i][j][idx] = ok;
        };

        return dfs(dfs, 0, 0, 0);
    }
};