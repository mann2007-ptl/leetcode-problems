// Last updated: 11/28/2026, 1:59:54 PM
1class Solution {
2public:
3    bool validateStackSequences(vector<int>& pushed, vector<int>& popped) {
4        stack <int> st;
5        int j=0;
6
7        for(int i=0;i<pushed.size();i++){
8            st.push(pushed[i]);
9            while(!st.empty() && st.top()==popped[j]){
10                st.pop();
11                j++;
12            }
13        }
14        if(!st.empty()){
15            return false;
16        }
17        return true;
18    }
19};