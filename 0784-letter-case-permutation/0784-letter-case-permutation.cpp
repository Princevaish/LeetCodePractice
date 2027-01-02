class Solution {
public:

    void findSol(int ind,string ds , string s,vector<string> &ans)
    {
        if(ind==s.size())
        {
            ans.push_back(ds);
            return;
        }
        if(isalpha(s[ind]))
        {
           
            ds.push_back(toupper(s[ind]));
            findSol(ind+1,ds,s,ans);

            ds.pop_back();
           
           ds.push_back(tolower(s[ind]));
            findSol(ind+1,ds,s,ans);
        }
        else if(isdigit(s[ind]))
        {
            ds.push_back(s[ind]);
            findSol(ind+1,ds,s,ans);
        }
    }
    vector<string> letterCasePermutation(string s) {
        
        vector<string> ans;
        string ds;
        findSol(0,ds,s,ans);
        return ans;
    }
};