class Solution {
public:
    string decodeString(string s) {
        stack<int>st1;
        stack<string>st2;
        int idx=0;
        int num=0;
        string ans="";
        for(char ch:s){
            if(isdigit(ch)){
                num=num*10+(ch-'0');
            }
            else if(ch=='['){
                st1.push(num);
                st2.push("[");
                num=0;
            }
            else if(isalpha(ch)){
                st2.push(s.substr(idx,1));
            }
            else{
                string str="";
                while(!st2.empty() && st2.top()!="["){
                    str=st2.top()+str;
                    st2.pop();
                }
                if(!st2.empty()){
                    st2.pop();
                }
                int time=st1.top();
                st1.pop();
                string temp="";
                for(int i=0;i<time;i++){
                    temp+=str;
                }
                str=temp;
                st2.push(str);
            }
            idx++;
        }
        while(!st2.empty()){
            ans=st2.top()+ans;
            st2.pop();
        }
        return ans ;
    }
};