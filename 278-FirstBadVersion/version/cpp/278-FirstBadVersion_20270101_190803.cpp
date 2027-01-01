// Last updated: 1/1/2027, 7:08:03 PM
1// The API isBadVersion is defined for you.
2// bool isBadVersion(int version);
3
4class Solution {
5public:
6    int firstBadVersion(int n) {
7        int low=1,high=n;
8        while(low<high){
9            int mid=low+(high-low)/2;
10            if(isBadVersion(mid)) high=mid;
11            else low=mid+1;
12        }
13        return low;
14    }
15};