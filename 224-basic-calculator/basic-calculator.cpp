class Solution {
public:
    int calculate(string s) {

        stack<long long> st1;
        stack<char> st2;

        int n = s.size();

        for (int i = 0; i < n; i++) {

            if (s[i] == ' ') continue;

            if (isdigit(s[i])) {
                long long num = 0;

                while (i < n && isdigit(s[i])) {
                    num = num * 10 + (s[i] - '0');
                    i++;
                }

                st1.push(num);
                i--;
            }

            else if (s[i] == '(') {
                st2.push(s[i]);
            }

            else if (s[i] == ')') {

                while (!st2.empty() && st2.top() != '(') {

                    char op = st2.top();
                    st2.pop();

                    long long b = st1.top();
                    st1.pop();

                    long long a = st1.top();
                    st1.pop();

                    st1.push(op == '+' ? a + b : a - b);
                }

                st2.pop();
            }

            else if (s[i] == '+' || s[i] == '-') {

                int j = i - 1;

                while (j >= 0 && s[j] == ' ') j--;

                bool unary = (j < 0 || s[j] == '(' ||
                              s[j] == '+' || s[j] == '-');

                if (unary) {
                    st1.push(0);
                }
                else {
                    while (!st2.empty() && st2.top() != '(') {

                        char op = st2.top();
                        st2.pop();

                        long long b = st1.top();
                        st1.pop();

                        long long a = st1.top();
                        st1.pop();

                        st1.push(op == '+' ? a + b : a - b);
                    }
                }

                st2.push(s[i]);
            }
        }

        while (!st2.empty()) {

            char op = st2.top();
            st2.pop();

            long long b = st1.top();
            st1.pop();

            long long a = st1.top();
            st1.pop();

            st1.push(op == '+' ? a + b : a - b);
        }

        return static_cast<int>(st1.top());
    }
};