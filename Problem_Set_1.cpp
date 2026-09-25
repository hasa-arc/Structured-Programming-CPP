/*
#include <iostream>
using namespace std;

int main() {
    // instructions go here!
    return 0;
}    

#include <iostream>
using namespace std;

int main() {
    // problem 1. Add Two Numbers : Given two integers A and B, print their sum
    int A, B;
    cin >> A >> B;
    cout << (A+B);
 }

#include <iostream>
using namespace std;
int main() {
    // problem 2. Rectangle Area: You are given the length and width of a rectangle. Calculate and print its area.
    int L, W;
    cin >> L >> W;
    cout << L * W;   
}

#include <iostream>
using namespace std;
int main() {
    // problem 3. Rectangle Perimeter: Given the length and width of a rectangle, calculate its perimeter.
    int L, W;
    cin >> L >> W;
    cout << 2 * (L + W);   
}

#include <iostream>
using namespace std;
int main() {
    // problem 4. Average of Three Numbers: Given three integers, calculate their average.
    int A, B, C;
    cin >> A >> B >> C;
    cout << (A+B+C)/3.0;   
}

#include <iostream>
using namespace std;
int main() {
    // problem 5. Convert Minutes to Hours: A student spends M minutes studying. Convert this time into hours and the remaining minutes.
    int M;
    cin >> M;
    cout << M / 60 <<'\n'; 
    cout << M % 60; 
}

#include <iostream>
using namespace std;
int main() {
    // problem 6. Total and Average: A student receives marks in three subjects. Calculate the total marks and the average marks
    int A, B, C;
    cin >> A >> B >> C;
    cout << (A+B+C) <<'\n'; 
    cout << (A+B+C) / 3.0; 
}

#include <iostream>
using namespace std;
int main() {
    // problem 7. Celsius to Fahrenheit: Given a temperature in Celsius, convert it to Fahrenheit.
    int  C;
    cin >> C;
    cout << (C * 9/5) + 32; 
}

#include <iostream>
using namespace std;
int main() {
    // problem 8. Swap Two Values: You are given two integers A and B. Swap their values using arithmetic operations.
    int A, B;
    cin >> A >> B;
    A = A+B;
    B = A-B;
    A = A-B;
    cout << A << '\n' << B;
}

#include <iostream>
using namespace std;
int main() {
    // problem 9. Last Digit: Given a positive integer N, print its last digit.
    int N;
    cin >> N;
    cout << N % 10; 
}

#include <iostream>
using namespace std;
int main() {
    // problem 10. Remove the Last Digit: Given a positive integer N, remove its last digit and print the remaining number.
    int N;
    cin >> N;
    cout << N / 10; 
}

#include <iostream>
using namespace std;
int main() {
    // problem 11. Sum of Digits: Given a three-digit positive integer, calculate the sum of its digits.
    int N;
    cin >> N;
    cout << (N / 100) + ((N / 10)%10) + (N % 10); 
}
*/

#include <iostream>
using namespace std;
int main() {
    // problem 12. Seconds Converter: A digital clock records time as a number of seconds. Given the total number of seconds, convert it into hours, minutes and seconds
    int S;
    cin >> S;
    cout << (S / 3600) <<' '<< (S % 3600) / 60 <<' ' << (S % 60);
}

#include <iostream>
using namespace std;
// problem 13. Bill Calculator: A restaurant adds a service charge equal to 10% of the meal price. Given the meal price, calculate the total bill.
int main() {
    int P;
    cin >> P;
    cout << P + (P * 0.10);
}

#include <iostream>
using namespace std;
// problem 14 Simple Interest: Given the principal amount P, annual interest rate R and time T in years, calculate the simple interest.
int main() {
    int P, R, T;
    cin >> P >> R >> T;
    cout << (P * R * T) / 100;
}

#include <iostream>
using namespace std;
// problem 15 Shopping Discount: A shop gives a 15% discount on every purchase. Given the original price of a product, calculate the price after the discount.
int main() {
    int P;
    cin >> P;
    cout << P - (P * 0.15);
}

#include <iostream>
using namespace std;
// problem 16 Two-Digit Number Reversal: Given a two-digit integer, reverse its digits.
int main() {
    int N;
    cin >> N;
    int tens = N / 10;
    int ones = N % 10;
    cout << ones * 10 + tens;
    return 0;
}

#include <iostream>
using namespace std;
// problem 17 Age in Days: Given a person's age in years, calculate approximately how many days they have lived. Assume every year has exactly 365 days.
int main() {
    int Y;
    cin >> Y;
    cout << (Y * 365);
}

#include <iostream>
using namespace std;
// problem 18 Salary Calculator: An employee has a basic salary B. The employee receives a house allowance of 20% of the basic salary and a medical allowance of 10%. Calculate the total salary
int main() {
    int B;
    cin >> B;
    cout << B + (B * 0.20) + (B * 0.10);
}
