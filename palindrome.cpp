#include<iostream>
#include<string>
using namespace std;

class solution{
    public :

    int palindromeHelper(string s, int start, int end){
        //base case
        if(start>=end){
            return 1;
        }
        if(s[start]!=s[end]){
            return 0;
        }

        //rescursive call
        return palindromeHelper(s, start+1, end-1);
    }
    int isPalindrome(string s){
        int n = s.size()-1;
        return palindromeHelper(s,0,n);
    }
};