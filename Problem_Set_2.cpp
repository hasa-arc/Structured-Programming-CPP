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

#include <iostream>
using namespace std;
int main() {
    // problem 4. Equal or Different: Given two integers A and B, determine whether they are equal.
    int A, B;
    cin >> A >> B;
    if (A == B)
        cout << "Equal";
    else 
        cout << "Different";
 }

#include <iostream>
using namespace std;
int main() {
    // problem 5. Divisible by 5: Given an integer N, determine whether it is divisible by 5
    int N;
    cin >> N;
    // if (N/5)
    //if (N % 5)
    if (N % 5 == 0)
        cout << "Yes";
    else 
        cout << "No";
 }

#include <iostream>
using namespace std;
int main() {
    // problem 6. Pass or Fail: A student passes an examination if their marks are at least 40. Given the student's marks, determine whether the student has passed.
    int M;
    cin >> M;

    if (M >= 40)
        cout << "Pass";
    else 
        cout << "Fail";
 }

#include <iostream>
using namespace std;
int main() {
    // problem 7. Adult or Minor: A person is considered an adult if their age is at least 18. Given a person's age, determine whether the person is an adult or a minor.
    int A;
    cin >> A;

    if (A >= 18)
        cout << "Adult";
    else 
        cout << "Minor";
 }

#include <iostream>
using namespace std;
int main() {
    // problem 8. Maximum of Three Numbers: Given three integers A, B, and C, find the largest number
    int A, B, C, X;
    cin >> A >> B >> C;
    X = A;
    
    if (B > X)
        cout <<  B;
    else if (C > X)
        cout << C;
    else 
        cout << X;
 }

#include <iostream>
using namespace std;
int main() {
    // problem 9. Minimum of Three Numbers: Given three integers A, B, and C, find the smallest number
    int A, B, C, X;
    cin >> A >> B >> C;
    X = A;
    
    if (B < X)
        cout <<  B;
    else if (C < X)
        cout << C;
    else 
        cout << X;
 }

#include <iostream>
using namespace std;
int main() {
    // problem 10. Number in Range: Given an integer N, determine whether the number lies between 10 and 20, including both limits.
    int N;
    cin >> N;
    if (10 <= N <= 20)
        cout << "Yes";
    else
        cout << "No";
 }

#include <iostream>
using namespace std;
int main() {
    // problem 11. Discount Eligibility: A shop gives a discount to customers whose purchase amount is at least 5000 taka. Given the purchase amount, determine whether the customer will receive the discount.
    int P;
    cin >> P;
    if ( P >= 5000)
        cout << "Discount";
    else
        cout << "No Discount";
 }
 
#include <iostream>
using namespace std;
int main(){
    // problem 12. Both Even: Given two integers A and B, determine whether both numbers are even.
    int A, B;
    cin >> A >> B;    
    //if ( A % 2==0 && B % 2 == 0)
    //if ( A % 2==0 & B % 2 == 0)
    if ( A % 2==0 and B % 2 == 0)
        cout << "Yes";
    else 
        cout << "No";
    
}

#include <iostream>
using namespace std;
int main(){
    // problem 13. Both Even: Given two integers A and B, determine whether at least one of them is even
    int A, B;
    cin >> A >> B;    
    //if ( A % 2==0 || B % 2 == 0)
    if ( A % 2==0 or B % 2 == 0)
        cout << "Yes";
    else 
        cout << "No";    
}

#include <iostream>
using namespace std;
int main(){
    // problem 14.Admission Eligibility: A student is eligible for admission if their mathematics mark is at least 50 and their English mark is at least 40.
    int M, E;
    cin >> M >> E;    
    if ( M>=50 and E >= 40)
        cout << "Eligible";
    else 
        cout << "Not Eligible";    
}

#include <iostream>
using namespace std;
int main(){
    // problem 15. Leap Year: Given a year, determine whether it is a leap year. A year is a leap year if it is divisible by 400, or if it is divisible by 4 but not divisible by 100
    int Y;
    cin >> Y;    
    if ( Y % 400==0 or Y % 4==0 & Y % 100!=0)
        cout << "Leap Year";
    else 
        cout << "Not Leap Year";    
}

#include <iostream>
using namespace std;
int main(){
    // problem 16. Largest and Smallest: Given three integers A, B, and C, print the largest number and the smallest number.
    int A, B, C, X;
    cin >> A >> B >> C;
    X = A;
    
    if (B > X)
        cout <<  B;
    else if (C > X)
        cout << C;
    else 
        cout << X ;
    
    if (B < X)
        cout <<  B;
    else if (C < X)
        cout << C;
    else 
        cout << " " << X;
}

#include <iostream>
using namespace std;
int main(){
    // problem 17. Two-Digit Number: Given an integer N, determine whether it is a two-digit positive number.
    int N;
    cin >> N;
    if (N >= 10 && N <= 99)
        cout << "Yes";
    else
        cout << "No";
}

#include <iostream>
using namespace std;
int main(){
    // problem 18. Three-Digit Number and Even: Given an integer N, determine whether it is a three-digit positive even number
    int N;
    cin >> N;
    if (N >= 100 && N <= 999 and N % 2==0)
        cout << "Yes";
    else
        cout << "No";
}

#include <iostream>
using namespace std;
int main(){
    // problem 19. Second Largest of Three: Given three different integers A, B, and C, find the second largest number.
    int A, B, C;
    cin >> A >> B >> C;
    
    int max=A;
    if (B > max)
        max = B;
    if (C > max)
        max = C;
        
    int min=A;
    if (B < min)
        min = B;
    if (C < min)
        min = C;
    
    int total = (A+B+C);
    int second = (total-max-min);
    cout << second;
}

#include <iostream>
using namespace std;
int main(){
    // problem 20. Triangle Validity: Given three positive integers A, B, and C representing the lengths of three sides, determine whether they can form a triangle. A triangle is possible only if the sum of any two sides is greater than the third side.
    int A, B, C;
    cin >> A >> B >> C;
    if (A+B> C && B+C>A && A+C>B)
        cout << "Valid";
    else
        cout << "Invalid";
}
