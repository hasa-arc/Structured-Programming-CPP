Problem 1 — Reverse and Sum of Digits (Sets 1 + 3): Given a positive integer N, print its reverse on the first line and the sum of its digits on the second line. Use a while loop.
Sample Input: 58327
Sample Output:
72385
25
// First attempt (buggy): loop condition uses shrinking n, fails for 1000
#include <iostream>
using namespace std;
int main(){
    int n, rev=0,sum=0,x;
    cin >> n;
    for (int i=1;i<=n;i++){
        x=n%10;
        rev= rev*10+x;
        sum=sum+x;
        n=n/10;
    }
cout << rev <<endl<<sum;
return 0;
}
OR // Correct version: while (n > 0)
#include <iostream>
using namespace std;
int main(){
    int n, rev=0,sum=0,x;
    cin >> n;
    while(n>0){
        x=n%10;
        rev= rev*10+x;
        sum=sum+x;
        n=n/10;
    }
cout << rev <<endl<<sum;
return 0;
}
---
Problem 3 — Prime Number Check (Set 3): Given a positive integer N, print Prime if N is prime, otherwise print Not Prime.
Sample Input: 29 → Sample Output: Prime
Sample Input: 51 → Sample Output: Not Prime
#include <iostream>
using namespace std;
int main(){
int n;
cin >>n;
if(n<=1){
    cout << "Not Prime";
    return 0;
}
for (int i=2;i<n;i++){
    if (n%i==0) cout << "Not Prime";
    return 0;
}
cout<<"Prime";
return 0;
}

---
Problem 4 — Count Even and Odd (Set 4, Arrays): Given N, then N integers, print the even count first, then the odd count.
Sample Input
6
4 7 2 9 10 3
Sample Output
3 3
#include <iostream>
using namespace std;
int main(){
int n, even=0,odd=0;
cin >>n;
int a[n];
for(int i =0;i<n;i++){
    cin >> a[i];
}
for (int i=0;i<n;i++){
    if (a[i]%2==0) even++;
    if(a[i]%2 != 0) odd++;
}
cout<< even<<" "<<odd;
return 0;
}
---
Problem 5 — Find the Key (lab final D archetype): Given N, then N integers in boxes, then a key K. Print the position of K — counting positions from 1 here, not 0. If K appears more than once, print the first position. If K is not there, print -1.
Sample Input
5
10 20 30 40 50
30
Sample Output: 3
#include <iostream>
using namespace std;
int main(){
int n, k, position=-1;
cin >>n;
int a[n];
for(int i =0;i<n;i++){
    cin >> a[i];
}
cin>> k;
for (int i=0;i<n;i++){
    if( a[i] == k){
        position=i+1;
        break;
    }
}
cout<< position;
return 0;
}
---
Problem 6 — Code365 Challenge (lab final C archetype): A student does an N-day challenge, starting at 0 points. Each day: solving 3 or more problems earns +5, solving 1 or 2 earns +2, solving 0 loses 3 points. Print total points after N days.
Sample Input
5
3 1 0 4 2
Sample Output: 11
#include <iostream>
using namespace std;
int main() {
    int N,points = 0;
    cin >> N;
    int a[N];
    for (int i = 0; i < N; i++) {
        cin >> a[i]; 
        
        if (a[i] >= 3) {
            points = points + 5;
        } 
        else if (a[i] >= 1) {
            points = points + 2;
        } 
        else {
            points = points - 3;
        }
    }
    cout << points;
    
    return 0;
}
---

Problem 6B — Quiz Score (midterm 4a archetype): A student answers a quiz. Each correct answer earns 4 points, each wrong answer loses 1 point, unanswered earns 0. Read three integers: correct, wrong, unanswered. Print exactly in this format:
Sample Input: 10 5 2 → Sample Output: Final Score = 35
Five moves, quick:
Detective: trap is the exact label Final Score = before the number.
Story: "Score = correct×4, minus wrong×1, unanswered adds nothing."
Trace: 10×4 = 40, minus 5 = 35 
#include <iostream>
using namespace std;
int main() {
    int correct, wrong, unanswered, score=0;
    cin >> correct>> wrong>> unanswered;
    score = correct*4 - wrong*1;
    cout << "Final Score = "<< score;    
    return 0;
}
---
Problem 7 — Write the Output with Memory Model (midterm archetype):
int total = 0;
for (int i = 1; i <= 3; i++) {
    for (int j = 1; j <= i; j++) {
        total += j;
        cout << total << " ";
    }
    cout << endl;
}
Method: memory-model table. Columns for i, j, total, and what prints. One row per inner-loop turn. Never trace in your head — the table is the answer the teacher marks.
Memory-Model Full table:
i=1, j=1: total = 0+1 = 1 → print 1, new line
i=2, j=1: total = 1+1 = 2 → print 2
i=2, j=2: total = 2+2 = 4 → print 4, new line
i=3, j=1: total = 4+1 = 5 → print 5
i=3, j=2: total = 5+2 = 7 → print 7
i=3, j=3: total = 7+3 = 10 → print 10, new line

Output:
1
2 4
5 7 10
---
One simple one. Read two numbers. Print their sum. Sample: 5 3 → 8. Write it.
#include <iostream>
using namespace std;
int main() {
    int A,B, SUM=0;
    cin >> A>> B;
    SUM = A+B;
    cout <<SUM;    
    return 0;
}
---
Read marks in three subjects. If any subject is below 40, print Fail. Otherwise print Pass.
Sample: 90 35 95 → Fail
Sample: 70 75 80 → Pass
#include <iostream>
using namespace std;
int main() {
int a,b,c;
cin>>a>>b>>c;
if (a<40 || b<40 || c<40){
    cout<< "Fail";
    }
else{
    cout <<"Pass";
    }   
    return 0;
}
---
Read one word. Print it backwards. Sample: cat → tac
#include <iostream>
#include <string>
using namespace std;
int main() {
    string s, rev=" ";    
    cin>>s;
    for(int i= s.length() -1;i>=0;i--){
        rev = rev+ s[i];
    }
    cout << rev;
    return 0;
}
---
Read N. Print 1 + 2 + ... + N using recursion. Sample: 5 → 15
Hint: same machine as factorial. Only change * to +, and name it sum.
#include <iostream>
#include <string>
using namespace std;

int fractional (int n){
    if (n==1) return 1;
    return n + fractional (n-1);
}

int main() {
    int n;
    cin >> n;
    cout << fractional(n);
    return 0;
}

