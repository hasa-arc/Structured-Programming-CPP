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
    int N;
    cin >> N;
    
    int total_points = 0;
    int solved;
    
    for (int i = 0; i < N; i++) {
        cin >> solved; 
        
        if (solved >= 3) {
            total_points = total_points + 5;
        } 
        else if (solved == 1 || solved == 2) {
            total_points = total_points + 2;
        } 
        else {
            total_points = total_points - 3;
        }
    }
    cout << total_points;
    
    return 0;
}
