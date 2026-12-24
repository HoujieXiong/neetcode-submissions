class Solution {
private:
    vector<string> res;
public:
    void backtrack(string digits,string substring,int i){
        if(i>=digits.length()){
            res.push_back(substring);
            return;
        }

        else if(digits[i]=='2'){
            substring.push_back('a');
            backtrack(digits,substring,i+1);
            substring.pop_back();
            substring.push_back('b');
            backtrack(digits,substring,i+1);
            substring.pop_back();
            substring.push_back('c');
            backtrack(digits,substring,i+1);
            substring.pop_back();
        }
        else if(digits[i]=='3'){
            substring.push_back('d');
            backtrack(digits,substring,i+1);
            substring.pop_back();
            substring.push_back('e');
            backtrack(digits,substring,i+1);
            substring.pop_back();
            substring.push_back('f');
            backtrack(digits,substring,i+1);
            substring.pop_back();
        }
        else if(digits[i]=='4'){
            substring.push_back('g');
            backtrack(digits,substring,i+1);
            substring.pop_back();
            substring.push_back('h');
            backtrack(digits,substring,i+1);
            substring.pop_back();
            substring.push_back('i');
            backtrack(digits,substring,i+1);
            substring.pop_back();
        }
        else if(digits[i]=='5'){
            substring.push_back('j');
            backtrack(digits,substring,i+1);
            substring.pop_back();
            substring.push_back('k');
            backtrack(digits,substring,i+1);
            substring.pop_back();
            substring.push_back('l');
            backtrack(digits,substring,i+1);
            substring.pop_back();
        }
        else if(digits[i]=='6'){
            substring.push_back('m');
            backtrack(digits,substring,i+1);
            substring.pop_back();
            substring.push_back('n');
            backtrack(digits,substring,i+1);
            substring.pop_back();
            substring.push_back('o');
            backtrack(digits,substring,i+1);
            substring.pop_back();
        }
        else if(digits[i]=='7'){
            substring.push_back('p');
            backtrack(digits,substring,i+1);
            substring.pop_back();
            substring.push_back('q');
            backtrack(digits,substring,i+1);
            substring.pop_back();
            substring.push_back('r');
            backtrack(digits,substring,i+1);
            substring.pop_back();
            substring.push_back('s');
            backtrack(digits,substring,i+1);
            substring.pop_back();
        }
        else if(digits[i]=='8'){
            substring.push_back('t');
            backtrack(digits,substring,i+1);
            substring.pop_back();
            substring.push_back('u');
            backtrack(digits,substring,i+1);
            substring.pop_back();
            substring.push_back('v');
            backtrack(digits,substring,i+1);
            substring.pop_back();
        }
        else if(digits[i]=='9'){
            substring.push_back('w');
            backtrack(digits,substring,i+1);
            substring.pop_back();
            substring.push_back('x');
            backtrack(digits,substring,i+1);
            substring.pop_back();
            substring.push_back('y');
            backtrack(digits,substring,i+1);
            substring.pop_back();
            substring.push_back('z');
            backtrack(digits,substring,i+1);
            substring.pop_back();
        }

    }
    vector<string> letterCombinations(string digits) {
        string substring;
        if(digits.size()==0){
            vector<string> empty;
            return empty;
        }
        backtrack(digits,substring,0);
        return res;
    }
};
