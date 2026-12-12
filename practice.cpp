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
        cout << "C";
    }
    
    return 0;
}

#include <iostream>
using namespace std;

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

int main() {
    int N, K;
    cin >> N;
    
    int a[N]; 
    for(int i = 0; i < N; i++) {
        cin >> a[i];
    }
    cin >> K;    
    int position = -1;
    
    for(int i = 0; i < N; i++) {
        if(a[i] == K) {
            position = i + 1; // 1-based index
            break;
        }
    }
    
    cout << position;
    return 0;
}
