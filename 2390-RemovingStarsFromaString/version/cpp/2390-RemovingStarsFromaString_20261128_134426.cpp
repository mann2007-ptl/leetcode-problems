// Last updated: 11/28/2026, 1:44:26 PM
1class Solution {
2public:
3    string removeStars(string s) {
4       string s1 = "";
5       for(int i=0;i<s.size();i++){
6        if(s[i]=='*'){
7            s1.pop_back();
8        }
9        else{
10            s1.push_back(s[i]);
11        }
12       }
13       return s1;
14    }
15};