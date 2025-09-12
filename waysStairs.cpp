#include<iostream>
class Solution{
    public:
    int  countways(int n){
        //base case
        if(n==1 || n==2){
            return n;
        }
        //recursive call
        int recCall1 = countways(n-1);
        int recCall2 = countways(n-2);
        //small calculation
        int smallCal = recCall1 + recCall2;
        return smallCal;
    }

};