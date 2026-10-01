#include <iostream>
using namespace std;
int main() {
    // problem 1. Even or Odd: Given an integer N, determine whether the number is even or odd
    int N;
    cin >> N;

    if (N % 2 == 0)
        cout << 'Even';
    else
        cout << 'Odd';
 }

#include <iostream>
using namespace std;
int main() {
    // problem 2. Positive, Negative or Zero: Given an integer N, determine whether it is positive, negative, or zero.
    int N;
    cin >> N;

    if (N > 0)
        cout << "Positive";
    else if (N < 0)
        cout << "Negative";
    else
        cout << "Zero";
 }

#include <iostream>
using namespace std;
int main() {
    // problem 3. Greater Number: Given two integers A and B, print the greater number. If they are equal, print `Equal`.
    int A, B;
    cin >> A >> B;
    if (A > B)
        cout << A;
    else if (B > A)
        cout << B;
    else 
        cout << "Equal";
 }
