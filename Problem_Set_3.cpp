#include <iostream>
using namespace std;
// Problem 1
int main() {
    int N;
    cin >> N;

    for (int i = 1; i <= N; i++) {
        cout << i;
        if (i < N) cout << " ";
    }
    return 0;
}

#include <iostream>
using namespace std;
// Problem 2
int main() {
    int N;
    cin >> N;

    for (int i = N; i >= 1; i--) {
        cout << i;
        if (i > 1) cout << " ";
    }
    return 0;
}
