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
