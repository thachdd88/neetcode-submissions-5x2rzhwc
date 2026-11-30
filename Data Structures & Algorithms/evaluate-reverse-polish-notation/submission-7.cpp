class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        stack<int> cmpStk{};
        for (string &token : tokens) {
            if (token == "+") 
            {
                int num1 = cmpStk.top();
                cmpStk.pop();
                int num2 = cmpStk.top();
                cmpStk.pop();
                cmpStk.push(num1+num2);
            }
            else if (token == "-") 
            {
                int num1 = cmpStk.top();
                cmpStk.pop();
                int num2 = cmpStk.top();
                cmpStk.pop();
                cmpStk.push(num2-num1);
            }
            else if (token == "*") 
            {
                int num1 = cmpStk.top();
                cmpStk.pop();
                int num2 = cmpStk.top();
                cmpStk.pop();
                cmpStk.push(num1*num2);
            }
            else if (token == "/") 
            {
                int num1 = cmpStk.top();
                cmpStk.pop();
                int num2 = cmpStk.top();
                cmpStk.pop();
                cmpStk.push(num2/num1);
            }
            else
            {
                int num = stoi(token);
                cmpStk.push(num);
            }
        }
        return cmpStk.top();
    }
};
