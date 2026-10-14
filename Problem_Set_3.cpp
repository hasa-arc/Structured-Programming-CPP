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

#include <iostream>
using namespace std;
// Problem 3
int main() {
    int N;
    cin >> N;
    for (int i = 2; i <= N; i += 2) {
        cout << i;
        if (i + 2 <= N) cout << " ";
    }
    return 0;
}

#include <iostream>
using namespace std;
// Problem 4
int main() {
    int N;
    cin >> N;

    int sum = 0;
    for (int i = 1; i <= N; i++) {
        sum += i;
    }

    cout << sum;
    return 0;
}

#include <iostream>
using namespace std;
// Problem 5
int main() {
    int N;
    cin >> N;

    for (int i = 1; i <= 10; i++) {
        cout << N << "x" << i << "=" << N * i << endl;
    }
    return 0;
}

#include <iostream>
using namespace std;
// Problem 6
int main() {
    int N;
    cin >> N;

    int count = 0;
    for (int i = 0; i < N; i++) {
        int x;
        cin >> x;
        if (x > 0) count++;
    }

    cout << count;
    return 0;
}

#include <iostream>
using namespace std;
// Problem 7
int main() {
    int N;
    cin >> N;

    int sum = 0;
    for (int i = 2; i <= N; i += 2) {
        sum += i;
    }

    cout << sum;
    return 0;
}

#include <iostream>
using namespace std;
// Problem 8
int main() {
    int N;
    cin >> N;

    int rev = 0;
    while (N > 0) {
        rev = rev * 10 + N % 10;
        N /= 10;
    }

    cout << rev;
    return 0;
}

#include <iostream>
using namespace std;
// Problem 9
int main() {
    int N;
    cin >> N;

    int count = 0;
    while (N > 0) {
        count++;
        N /= 10;
    }

    cout << count;
    return 0;
}

#include <iostream>
using namespace std;
// Problem 10
int main() {
    int N;
    cin >> N;

    int sum = 0;
    while (N > 0) {
        sum += N % 10;
        N /= 10;
    }

    cout << sum;
    return 0;
}
