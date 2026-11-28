// Last updated: 11/28/2026, 1:42:11 PM
1class Solution {
2public:
3    string removeStars(string s) {
4        stack<char> res;
5        for (char ch : s) {
6            if (ch == '*') {
7                res.pop();
8            } else {
9                res.push(ch);
10            }
11        }
12        string ans = "";
13        while(!res.empty()){
14            ans += res.top();
15            res.pop();
16        }
17
18        reverse(ans.begin(),ans.end());
19        return ans;
20     }
21};