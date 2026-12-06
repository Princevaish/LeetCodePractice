class Solution {
public:
    bool pal[17][17];

    vector<vector<string>> ans;
    vector<string> path;

    void solve(string &s, int i) {

        
        if (i == s.size()) {
            ans.push_back(path);
            return;
        }

        
        for (int k = i; k < s.size(); k++) {

            if (pal[i][k]) {

                
                path.push_back(s.substr(i, k - i + 1));

                
                solve(s, k + 1);

        
                path.pop_back();
            }
        }
    }

    vector<vector<string>> partition(string s) {

        int n = s.size();

        memset(pal, false, sizeof(pal));

        
        for (int i = n - 1; i >= 0; i--) {
            for (int j = i; j < n; j++) {

                if (s[i] == s[j]) {
                    if (j - i <= 2)
                        pal[i][j] = true;
                    else
                        pal[i][j] = pal[i + 1][j - 1];
                }
            }
        }

        ans.clear();
        path.clear();

        solve(s, 0);

        return ans;
    }
};