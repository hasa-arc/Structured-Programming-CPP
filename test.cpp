Problem 1 — Reverse and Sum of Digits (Sets 1 + 3): Given a positive integer N, print its reverse on the first line and the sum of its digits on the second line. Use a while loop.
Sample Input: 58327
Sample Output:
72385
25
    ---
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
OR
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

