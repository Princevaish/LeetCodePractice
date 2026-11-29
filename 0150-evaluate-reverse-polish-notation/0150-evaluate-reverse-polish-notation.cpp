class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        stack<string> st;
        for(int i=0;i<tokens.size();i++)
        {
            if(tokens[i]!="+" && tokens[i]!="-" && tokens[i]!="*" &&
            tokens[i]!="/"){
                st.push(tokens[i]);
            }
            if(tokens[i]== "+"){
                if(!st.empty())
                {
                    int secondEle=stoi(st.top());
                    st.pop();
                    int firstEle=stoi(st.top());
                    st.pop();
                    int answer = firstEle + secondEle;
                    st.push(to_string(answer));
                }
            }
            if(tokens[i]== "-"){
                if(!st.empty())
                {
                    int secondEle=stoi(st.top());
                    st.pop();
                    int firstEle=stoi(st.top());
                    st.pop();
                    int answer = firstEle - secondEle;
                    st.push(to_string(answer));
                }
            }
            if(tokens[i] == "*"){
                if(!st.empty())
                {
                    int secondEle=stoi(st.top());
                    st.pop();
                    int firstEle=stoi(st.top());
                    st.pop();
                    int answer = firstEle * secondEle;
                    st.push(to_string(answer));
                }
            }
            if(tokens[i] == "/"){
                if(!st.empty())
                {
                    int secondEle=stoi(st.top());
                    st.pop();
                    int firstEle=stoi(st.top());
                    st.pop();
                    int answer = firstEle / secondEle;
                    st.push(to_string(answer));
                }
            }
        }
      return stoi(st.top());  
    }

};