/*
https://leetcode.com/problems/find-the-index-of-the-first-occurrence-in-a-string/description/

Input: haystack = "sadbutsad", needle = "sad"
Output: 0
Explanation: "sad" occurs at index 0 and 6.
The first occurrence is at index 0, so we return 0.

Approach: Brute Force

tc- o(n*m) sc- o(1)
*/
class Solution {
public:
    int strStr(string haystack, string needle) {
        int n= haystack.size();
        int m=needle.size();

        for(int i=0; i<=n-m; i++){
            int j=0;

            while(j<m && haystack[i+j]== needle[j]){
                j++;
            }

            if (j==m)
            return i;
        }

        return -1;
    }
};