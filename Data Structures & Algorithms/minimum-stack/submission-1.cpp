class MinStack {
private:
    std::stack<int> stack;
    std::stack<int> minStack;
public:
    MinStack() {
    }
    
    void push(int val) {
        stack.push(val);
        if(stack.size()==1){
            minStack.push(val);
        }
        else{
            if(val>minStack.top()){
                minStack.push(minStack.top());
            }
            else{
                minStack.push(val);
            }
        }
    }
    
    void pop() {
        stack.pop();
        minStack.pop();
        
    }
    
    int top() {
        return stack.top();
    }
    
    int getMin() {
        return minStack.top();
    }
};
