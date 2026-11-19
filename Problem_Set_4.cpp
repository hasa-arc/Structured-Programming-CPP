#include <iostream>
using namespace std;
//Problem 1: Count Even and Odd Numbers - Given an array of N integers, count the even and odd elements. Print the even count first,followed by the odd count.
int main(){
    int n, i, even=0, odd=0, x;
    cin >> n;
    
    for(i=0; i<n; i++){
        cin >> x;
        if (x%2==0){
            even++;
        }
        else{
            odd++;
        }
    }
    cout << even<<" "<< odd;
}

#include <iostream>
using namespace std;
int main(){
//Problem 2
    int n,L,R, count=0, a[100];
    cin >> n;
    
    for(int i=0; i<n;i++){
        cin>>a[i];
    }
    cin >> L>>R;
    for(int i=0; i<n; i++){
        if( a[i] >=L and a[i] <=R){
            count++;
        }
    }
    
    cout << count;
}
