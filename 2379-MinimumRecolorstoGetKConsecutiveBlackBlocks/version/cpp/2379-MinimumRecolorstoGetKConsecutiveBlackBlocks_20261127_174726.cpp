// Last updated: 11/27/2026, 5:47:26 PM
1class Solution {
2public:
3    int minimumRecolors(string blocks, int k) {
4        int sum = 0;
5
6        for(int i=0;i<k;i++){
7            if(blocks[i]=='B'){
8                sum++;
9            }
10        }
11        int maxSum = sum;
12
13        for(int i=k;i<blocks.size();i++){
14            if(blocks[i]=='B'){
15                sum++;
16            }
17            if(blocks[i-k] == 'B'){
18               sum--;
19            }
20            maxSum = max(maxSum , sum);
21        }
22      
23        return k-maxSum;
24    }
25};