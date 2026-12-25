class MinStack {
public:
    stack<pair<int,int>>st;
    int minValue=INT_MAX;
    MinStack() {
        
    }
    
    void push(int value) {
        minValue=min(minValue,value);
        st.push({value,minValue});
    }
    
    void pop() {
        if(st.empty()){
            return ;
        }
        st.pop();
        if(st.empty()){
            minValue=INT_MAX;
            return ;
        }
        minValue=st.top().second;
    }
    
    int top() {
        if(st.empty()){
            return INT_MAX;
        }
        return st.top().first;
    }
    
    int getMin() {
        if(st.empty()){
            return INT_MAX;
        }
        return st.top().second;
    }
};

/**
 * Your MinStack object will be instantiated and called as such:
 * MinStack* obj = new MinStack();
 * obj->push(value);
 * obj->pop();
 * int param_3 = obj->top();
 * int param_4 = obj->getMin();
 */