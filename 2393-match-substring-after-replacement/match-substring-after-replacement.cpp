class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        unordered_map<char, unordered_set<char>> mp;

        for(auto &it : mappings) {
            mp[it[0]].insert(it[1]);
        }

        int n = s.length();
        int m = sub.length();

        for(int i = 0; i <= n-m; i++) {
            int j = 0;

            while(j < m) {
                if(s[i+j] == sub[j] || mp[sub[j]].count(s[i+j])) {
                    j++;
                }
                else {
                    break;
                }
            }

            if(j == m) return true;
        }

        return false;
    }
};