// C++ Lab Final via Codeforces

#include <iostream>
using namespace std;
// Problem A
int main() {
    int A,B;
    cin >> A >> B;
    cout << A+B;    
    return 0;
}

#include <iostream>
using namespace std;
// Problem B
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
        cout << "C";
    }
    return 0;
}

#include <iostream>
using namespace std;
// Problem C
int main() {
    int N,points = 0,solved;
    cin >> N;      
    for (int i = 0; i < N; i++) {
        cin >> solved; 
        
        if (solved >= 3) {
            points = points + 5;
        } 
        else if (solved == 1 || solved == 2) {
            points = points + 2;
        } 
        else {
            points = points - 3;
        }
    }
    cout << points;
    
    return 0;
}

#include <iostream>
using namespace std;
// Problem D
int main() {
    int N, K, index = -1;
    cin >> N;    
    int a[N]; 
    for(int i = 0; i < N; i++) {
        cin >> a[i];
    }
    cin >> K;       
    for(int i = 0; i < N; i++) {
        if(a[i] == K) {
            index = i + 1; // 1-based index
            break;
        }
    }    
    cout << index;
    return 0;
}

#include <iostream>
using namespace std;
 // Problem E
int main() {
    int N;
    cin >> N;
 
    if (N <= 1) {
        cout << "Not Prime";
        return 0;
    } 
    for (int i = 2; i < N; i++) {
        if (N % i == 0) {
            cout << "Not Prime";
            return 0;
        }
    }
    cout << "Prime";
    return 0;
}

#include <iostream>
using namespace std;
// Problem F
int main(){
    int N, step=0;
    cin >> N;
    while(N!=1){
        if (N%2==0) N=N/2;
        else N= 3*N+1;
        step++;
    }
    cout << step;
}

#include <iostream>
using namespace std;
 // Problem G
int main() {
    int N, count = 0,x ; 
    cin>>N;
 
    int note[] = {100, 50, 20, 10, 5, 2, 1};
    
    for (int i = 0; i < 7; i++) {
        
        x = N / note[i];
        count = count + x;
        
        N = N % note[i];
    }
    
    cout << count; 
    return 0;
}
