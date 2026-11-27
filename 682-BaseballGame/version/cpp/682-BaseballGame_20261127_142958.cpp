// Last updated: 11/27/2026, 2:29:58 PM
1class Solution {
2public:
3    int calPoints(vector<string>& operations) {
4        vector<int> arr;
5        int sum = 0;
6
7        for (int i = 0; i < operations.size(); i++) {
8            if (operations[i] == "+") {
9                int first = arr[arr.size() - 1];
10                int second = arr[arr.size() - 2];
11                int res = first + second;
12                arr.push_back(res);
13            } else if (operations[i] == "D") {
14                int firstNo = arr[arr.size() - 1];
15                int ans = firstNo * 2;
16                arr.push_back(ans);
17            } else if (operations[i] == "C") {
18                if (!arr.empty()) {
19                    arr.pop_back();
20                }
21            } else {
22                arr.push_back(stoi(operations[i]));
23            }
24        }
25
26        for (int i = 0; i < arr.size(); i++) {
27            sum += arr[i];
28        }
29
30        return sum;
31    }
32};