class Solution {
public:
    bool backspaceCompare(string s, string t) {
       stack<int> st;
       stack<int> st1;
       for(char c: s)
       {
        if(c=='#')
        {
            if(!st.empty()) st.pop();
        }
        else st.push(c);
       } 
        for(char c: t)
       {
        if(c=='#')
        {
            if(!st1.empty()) st1.pop();
        }
        else st1.push(c);
       } 

       string res1="";
       string res2="";
       while(!st.empty())
       {
            res1+=st.top();
            st.pop();
       }
        while(!st1.empty())
       {
            res2+=st1.top();
            st1.pop();
       }
       reverse(res1.begin(),res1.end());
       reverse(res2.begin(),res2.end());
    
    return res1==res2? true:false;
    }
};