class MinStack {
public:
    stack<int> st;
    MinStack() {
        
    }
    
    void push(int val) {
        if(this->st.empty()){
            this->st.push(val);
            this->st.push(val);
        }
        
        else{
            int top_val=this->st.top();
            if(top_val<val){
                this->st.push(val);
                this->st.push(top_val);
            }
            else{
                this->st.push(val);
                this->st.push(val);
            }
        }
        
    }
    
    void pop() {
        this->st.pop();
        this->st.pop();
    }
    
    int top() {
        int temp=this->st.top();
        this->st.pop();
        int result=this->st.top();
        this->st.push(temp);
        return result;
    }
    
    int getMin() {
        return this->st.top();
    }
};
