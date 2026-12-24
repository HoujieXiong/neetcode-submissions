class Solution {
public:
    bool isValid(string s) {
        stack<char> stack;

        for(auto it : s){
            if(it=='(' || it=='{' ||it=='['){
                stack.push(it);
            }
            else if(it==')'){
                if(!stack.empty() && stack.top()=='('){
                    stack.pop();
                }
                else{
                    return false;
                }
            }
            else if(it=='}'){
                if(!stack.empty() && stack.top()=='{'){
                    stack.pop();
                }
                else{
                    return false;
                }
            }
            else if(it==']'){
                if(!stack.empty() && stack.top()=='['){
                    stack.pop();
                }
                else{
                    return false;
                }
            }
        }


        return stack.empty();
    }
};
