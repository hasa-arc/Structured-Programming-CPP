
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
