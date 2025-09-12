#include <iostream>
using namespace std;

long long int nthFibonacci(long long int n) {
    if (n == 0) {
        return 0;       
    }
    if (n == 1) {
        return 1;
    }
    long long int recCall1 = nthFibonacci(n - 1);
    long long int recCall2 = nthFibonacci(n - 2);
    long long int smallCalc = recCall1 + recCall2;
    return smallCalc;
}

int main() {
    long long n;
    cout << "Enter n: ";
    cin >> n;

    cout << "Fibonacci of " << n << " is " << nthFibonacci(n) << endl;
    return 0; 
}
