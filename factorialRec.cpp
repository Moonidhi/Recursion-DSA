#include<iostream>
class Solution{
    public :
    long long int factorial(int n){
        //base case
        if(n==1 || n==0){
            return 1;
        }
        //recursive call
        long long int recCall = factorial(n-1);
        //smaller calculation
        long long int result = n*recCall;
        return result;

    }
};