// Last updated: 1/2/2027, 3:42:50 PM
1class Solution {
2public:
3    int secondHighest(string s) {
4        pair<int,int> res({-1,-1});
5        for(char c:s){
6            if(c>='0' and c<='9'){
7                if((c-'0')>res.first){ 
8                    res.second=res.first;
9                    res.first=c-'0';
10                }
11                else if((c-'0')<res.first and (c-'0')>res.second) res.second=c-'0';
12            }
13        }
14        return res.second;
15    }
16};