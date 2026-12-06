class Solution {
public:
    int calculate(string s) {
        int n = s.length();
        long current_num = 0;
        long last_num = 0;
        long result = 0;
        char operation = '+';

        for (int i = 0; i < n; ++i) {
            char c = s[i];

            if (isdigit(c)) {
                current_num = (current_num * 10) + (c - '0');
            }

            // Process when hitting an operator or the end of the string (ignoring spaces)
            if ((!isdigit(c) && !isspace(c)) || i == n - 1) {
                if (operation == '+') {
                    result += last_num;
                    last_num = current_num;
                } 
                else if (operation == '-') {
                    result += last_num;
                    last_num = -current_num;
                } 
                else if (operation == '*') {
                    last_num = last_num * current_num;
                } 
                else if (operation == '/') {
                    last_num = last_num / current_num;
                }

                operation = c;
                current_num = 0;
            }
        }

        result += last_num;
        return static_cast<int>(result);
    }
};