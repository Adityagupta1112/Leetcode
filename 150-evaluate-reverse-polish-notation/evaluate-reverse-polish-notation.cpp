class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        queue<string>q;
        stack<int>st;
        int ans=0;
        for(auto token:tokens){
            if(st.size()>=2 && q.size()>0){
                int result=0;
                int sec=st.top();
                st.pop();
                int first=st.top();
                st.pop();
                string sign=q.front();
                q.pop();
                if(sign=="+"){
                    result=first+sec;
                }
                else if(sign=="-"){
                    result=first-sec;
                }
                else if(sign=="*"){
                    result=first*sec;
                }
                else{
                    result=first/sec;
                }
                st.push(result);
            }
            if(token=="+" || token=="-" || token=="*" || token=="/"){
                q.push(token);
            }
            else{
                int num=stoi(token);
                st.push(num);
            }
        }
        if(q.size()>0){
            int sec=st.top();
            st.pop();
            int first=st.top();
            st.pop();
            string sign=q.front();
            q.pop();
            int result=0;
            if(sign=="+"){
                result=first+sec;
            }
            else if(sign=="-"){
                result=first-sec;
            }
            else if(sign=="*"){
                result=first*sec;
            }
            else{
                result=first/sec;
            }
            st.push(result);   
        }
        return st.top();
    }
};