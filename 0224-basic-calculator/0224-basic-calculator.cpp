class Solution {
public:
    int calculate(string s) {
        long long res = 0, num = 0;
        int sign = 1;
        stack<pair<long long, int>> st;  // 進括號前的 (res, sign)
        for (char c : s) {
            if (isdigit(c)) {
                num = num * 10 + (c - '0');
            } else if (c == '+' || c == '-') {
                res += sign * num;
                num = 0;
                sign = (c == '+') ? 1 : -1;
            } else if (c == '(') {
                st.push({res, sign});
                res = 0;
                sign = 1;
            } else if (c == ')') {
                res += sign * num;
                num = 0;
                auto [prevRes, prevSign] = st.top();
                st.pop();
                res = prevRes + prevSign * res;
            }
        }
        return (int)(res + sign * num);
    }
};
