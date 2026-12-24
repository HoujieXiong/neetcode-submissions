class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        stack<int> stack;

        for(auto it : tokens){
            if(it=="+"){
                int num2=stack.top();
                stack.pop();
                int num1=stack.top();
                stack.pop();
                stack.push(num1+num2);
            }
            else if(it=="-"){
                int num2=stack.top();
                stack.pop();
                int num1=stack.top();
                stack.pop();
                stack.push(num1-num2);
            }
            else if(it=="*"){
                int num2=stack.top();
                stack.pop();
                int num1=stack.top();
                stack.pop();
                stack.push(num1*num2);
            }
            else if(it=="/"){
                int num2=stack.top();
                stack.pop();
                int num1=stack.top();
                stack.pop();
                stack.push(num1/num2);
            }
            else{
                stack.push(stoi(it));
            }
            
        }

        return stack.top();
    }
};
