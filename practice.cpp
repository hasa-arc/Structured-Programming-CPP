/*
Problem 1: Count Multiples (Array + If-Else + Loop)
The Problem:
You are given N integers. You are also given a number K. Count how many numbers in the array are exactly divisible by K.

Input:
The first line contains N and K. The second line contains N integers.

Sample Input:
5 3
6 9 4 12 7

Sample Output:
3
(Pen & Paper Hint: Draw 5 boxes. The rule is number % K == 0. 6 is divisible by 3. 9 is divisible by 3. 4 is not. 12 is divisible by 3. 7 is not. Total = 3).
*/
#include <iostream>
using namespace std;

int main() {
    int Q, M, F;
    cin >> Q >> M >> F;
    
    int total = Q + M + F;
  
    if (total < 40 || F < 20) {
        cout << "F";
    }
    else if (total >= 80) {
        cout << "A";
    }
    else if (total >= 60) {
        cout << "B";
    }
    else {
        // If they passed but total is less than 60, it MUST be 40-59
        cout << "C";
    }
    
    return 0;
}
