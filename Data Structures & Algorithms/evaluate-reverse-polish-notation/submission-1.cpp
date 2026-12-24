class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        stack<int> token_seq;

        for (auto it : tokens){
            if (isalnum(it[0])){
                token_seq.push(stoi(it));
            }
            else if(it=="+"){
                int num1=token_seq.top();
                token_seq.pop();
                int num2=token_seq.top();
                token_seq.pop();
                token_seq.push(num1+num2);
            }
            else if(it=="-"){
                int num1=token_seq.top();
                token_seq.pop();
                int num2=token_seq.top();
                token_seq.pop();
                token_seq.push(num2-num1);
            }
            else if(it=="*"){
                int num1=token_seq.top();
                token_seq.pop();
                int num2=token_seq.top();
                token_seq.pop();
                token_seq.push(num1*num2);
            }
            else if(it=="/"){
                int num1=token_seq.top();
                token_seq.pop();
                int num2=token_seq.top();
                token_seq.pop();
                token_seq.push(num2/num1);
            }
            else if(it[0]=='-'){
                token_seq.push(stoi(it));
            }
            
        }
        return token_seq.top();
    }
};
