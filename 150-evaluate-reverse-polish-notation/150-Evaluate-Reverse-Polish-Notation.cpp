// class Solution {
// public:
//     int evalRPN(vector<string>& tokens) {
//         int n = tokens.size();
//         stack<int> s;
//         int a;
//         int b;
//         for (int i = 0; i < n; i++) {
//             if (!tokens[i] == "+" || "-" || "/" || "*") {
//                 s.push(tokens[i]);
//             } else
//                 (
//                     if (tokens[i] == "+") {
//                         a = s.top();
//                         s.pop();
//                         b = s.top();
//                         s.pop();
//                         s.push(a + b);
//                     } if (tokens[i] == "-") {
//                         a = s.top();
//                         s.pop();
//                         b = s.top();
//                         s.pop();
//                         s.push(a - b);
//                     } if (tokens[i] == "/") {
//                         a = s.top();
//                         s.pop();
//                         b = s.top();
//                         s.pop();
//                         s.push(a / b);
//                     } if (tokens[i] == "*") {
//                         a = s.top();
//                         s.pop();
//                         b = s.top();
//                         s.pop();
//                         s.push(a * b);
//                     }

//                 )
//         }
//         return s.top();
//     }
// };


class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        stack<int> s;

        for (const string& token : tokens) {
            if (token == "+" || token == "-" || token == "*" || token == "/") {
                int b = s.top();
                s.pop();
                int a = s.top();
                s.pop();

                if (token == "+") {
                    s.push(a + b);
                } else if (token == "-") {
                    s.push(a - b);
                } else if (token == "*") {
                    s.push(a * b);
                } else {
                    s.push(a / b);
                }
            } else {
                s.push(stoi(token));
            }
        }

        return s.top();
    }
};