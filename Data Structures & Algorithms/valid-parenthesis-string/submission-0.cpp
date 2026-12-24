class Solution {
public:
    bool checkValidString(string s) {
        stack<int> p_stack;
        stack<int> s_stack;

        for(int i = 0; i < s.size(); i++){
            if(s[i]=='('){
                p_stack.push(i);
            }
            else if(s[i]=='*'){
                s_stack.push(i);
            }
            else{
                if(p_stack.empty() && s_stack.empty()){
                    return false;
                }
                else if(!p_stack.empty()) {
                    p_stack.pop();
                }
                else{
                    s_stack.pop();
                }
            }
        }

        while(!p_stack.empty() && !s_stack.empty()){
            if(p_stack.top() > s_stack.top() ){
                return false;
            }
            p_stack.pop();
            s_stack.pop();
        }

        return p_stack.empty();
    }
};
