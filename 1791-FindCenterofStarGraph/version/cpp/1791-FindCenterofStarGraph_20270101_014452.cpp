// Last updated: 1/1/2027, 1:44:52 AM
1class Solution {
2public:
3    int findCenter(vector<vector<int>>& edges) {
4        int a=edges[0][0],b=edges[0][1],c=edges[1][0],d=edges[1][1];
5        if(a==c or a==d) return a;
6        return b;
7    }
8};