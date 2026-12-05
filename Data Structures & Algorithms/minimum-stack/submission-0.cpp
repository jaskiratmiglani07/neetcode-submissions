class MinStack {
public:
    stack<int>st;
    MinStack() {
        
    }
    
    void push(int val) {
        st.push(val);
    }
    
    void pop() {
        st.pop();
    }
    
    int top() {
        return st.top();
    }
    
    int getMin() {
        long long mini = 1e18;
        stack<int>copiedSt = st;
        while(!copiedSt.empty()){
            mini = min<long long>(mini, copiedSt.top());
            copiedSt.pop();
        }
        return int(mini);
    }
};
