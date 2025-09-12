#include<iostream>
class Solution{
    public :
    void arrHelper(int arr[], int start, int end){
        //base case
        if(start>=end){
            return;
        }
        int temp = arr[start];
        arr[start] = arr[end];
        arr[end] = temp;
        //recursive call
        arrHelper(arr, start+1, end-1);
    }
    void revArr(int arr[], int n){
        arrHelper(arr,0,n-1);
    }
};
int main(){
    Solution obj;
    int arr[] = {1,2,3,4,5};
    int n = sizeof(arr)/sizeof(arr[0]);

    cout<<"original array :"<<endl;
    for(int i=0; i<n; i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
    obj.revArr(arr,n);

    cout<<"reversed array :"<<endl;
    for(int i=0; i<n; i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
    return 0;
}