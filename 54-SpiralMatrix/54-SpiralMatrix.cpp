// Last updated: 12/7/2026, 10:41:03 PM
1class Solution {
2public:
3    vector<int> spiralOrder(vector<vector<int>>& matrix) {
4        vector<int> ans;
5        int top=0;
6        int bottom=matrix.size()-1;
7        int left=0;
8        int right=matrix[0].size()-1;
9        while(top<=bottom && left<=right){
10            for(int i=left;i<=right;i++){
11                ans.push_back(matrix[top][i]);
12            }
13            top++;
14            for(int i=top;i<=bottom;i++){
15                ans.push_back(matrix[i][right]);
16            }
17            right--;
18            if(top<=bottom){
19                for(int i=right;i>=left;i--){
20                    ans.push_back(matrix[bottom][i]);
21                }
22                bottom--;
23            }
24            if(left<=right){
25                for(int i=bottom;i>=top;i--){
26                    ans.push_back(matrix[i][left]);
27                }
28                left++;
29            }
30        }
31        return ans;
32    }
33};