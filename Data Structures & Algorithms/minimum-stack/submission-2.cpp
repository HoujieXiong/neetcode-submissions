class MinStack {
private:
    stack<int> normal_stack;
    stack<int> min_stack;
public:
    MinStack() {
    }
    
    void push(int val) {
        int minimum=min(val,min_stack.top());
        if(min_stack.empty()){
            minimum=val;
        }
        else{
            minimum=min(val,min_stack.top());
        }
        normal_stack.push(val);
        min_stack.push(minimum);
    }
    
    void pop() {
        normal_stack.pop();
        min_stack.pop();
    }
    
    int top() {
        return normal_stack.top();
    }
    
    int getMin() {
        return min_stack.top();
    }
};
