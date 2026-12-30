class Solution {
public:

    unordered_map<string, vector<int>> memo;

    vector<int> diffWaysToCompute(string expression) {

        if(memo.count(expression)) {
            return memo[expression];
        }

        vector<int> ans;

        for(int i = 0; i < expression.size(); i++) {

            char op = expression[i];

            if(op == '+' || op == '-' || op == '*') {

                string left = expression.substr(0, i);

                string right = expression.substr(i + 1);

                vector<int> l = diffWaysToCompute(left);

                vector<int> r = diffWaysToCompute(right);

                for(int a : l) {

                    for(int b : r) {

                        if(op == '+') {
                            ans.push_back(a + b);
                        }

                        else if(op == '-') {
                            ans.push_back(a - b);
                        }

                        else if(op == '*') {
                            ans.push_back(a * b);
                        }
                    }
                }
            }
        }

        if(ans.empty()) {
            ans.push_back(stoi(expression));
        }

        return memo[expression] = ans;
    }
};