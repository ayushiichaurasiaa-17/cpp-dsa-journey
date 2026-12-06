class Solution {
public:
    int calculate(string s) {
        long result = 0;
        long current_num = 0;
        int sign = 1; // 1 for '+', -1 for '-'
        stack<long> st;

        for (char c : s) {
            if (isdigit(c)) {
                current_num = current_num * 10 + (c - '0');
            } 
            else if (c == '+') {
                result += sign * current_num;
                current_num = 0;
                sign = 1;
            } 
            else if (c == '-') {
                result += sign * current_num;
                current_num = 0;
                sign = -1;
            } 
            else if (c == '(') {
                // Save the current result and sign before entering parentheses
                st.push(result);
                st.push(sign);
                // Reset for the new sub-expression inside parentheses
                result = 0;
                sign = 1;
            } 
            else if (c == ')') {
                // Finish evaluating the expression inside the parentheses
                result += sign * current_num;
                current_num = 0;
                
                // Pop the sign before '(' and multiply with the inner result
                result *= st.top(); 
                st.pop();
                
                // Pop the previous result before '(' and add to the inner result
                result += st.top(); 
                st.pop();
            }
        }

        // Add any remaining number at the end of the string
        result += sign * current_num;
        return static_cast<int>(result);
    }
};