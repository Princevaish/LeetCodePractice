class Solution {
public:
    int minAddToMakeValid(string s) {
        stack<int> st;
        int count=0;
        for(char c: s)
        {
            if(c=='(')
            {
                st.push(c);
            }
            else
            {
                if(c==')')
                {
                    if(!st.empty() && st.top()=='(')
                    {
                            st.pop();
                    }
                    else
                    {
                        count++;
                    }
                }
            }
        }
        
        while(!st.empty())
        {
            count =count+1;
            st.pop();
            
        }
        return count;
    }
};