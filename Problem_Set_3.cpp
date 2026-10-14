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

#include <iostream>
using namespace std;
// Problem 11
int main() {
    int x, sum = 0;
    while (cin >> x && x != 0) {
        sum += x;
    }

    cout << sum;
    return 0;
}

#include <iostream>
#include <string>
using namespace std;
// Problem 12
int main() {
    int x, sum = 0;
    string ans;

    while (true) {
        cin >> x;
        sum += x;
        cin >> ans;
        if (ans != "yes") break;
    }

    cout << sum;
    return 0;
}

#include <iostream>
using namespace std;
// Problem 13
int main() {
    int N;
    cin >> N;

    long long fact = 1;
    for (int i = 1; i <= N; i++) {
        fact *= i;
    }

    cout << fact;
    return 0;
}

#include <iostream>
using namespace std;
// Problem 14
int main() {
    int N;
    cin >> N;

    int even = 0, odd = 0;
    for (int i = 0; i < N; i++) {
        int x;
        cin >> x;
        if (x % 2 == 0) even++;
        else odd++;
    }

    cout << even << " " << odd;
    return 0;
}

#include <iostream>
using namespace std;
// Problem 15
int main() {
    int N;
    cin >> N;

    for (int i = 1; i <= N; i++) {
        for (int j = 1; j <= i; j++) {
            cout << i;
        }
        cout << endl;
    }
    return 0;
}

#include <iostream>
using namespace std;
// Problem 16
int main() {
    int N;
    cin >> N;

    for (int i = 1; i <= N; i++) {
        for (int j = 1; j <= i; j++) {
            cout << "*";
        }
        cout << endl;
    }
    return 0;
}

#include <iostream>
using namespace std;
// Problem 17
int main() {
    int N;
    cin >> N;

    for (int i = 1; i <= N; i++) {
        for (int j = 1; j <= N; j++) {
            cout << i * j;
            if (j < N) cout << " ";
        }
        cout << endl;
    }
    return 0;
}

#include <iostream>
using namespace std;
// Problem 18
int main() {
    int N;
    cin >> N;

    int largest;
    cin >> largest;

    for (int i = 1; i < N; i++) {
        int x;
        cin >> x;
        if (x > largest) largest = x;
    }

    cout << largest;
    return 0;
}

#include <iostream>
using namespace std;
// Problem 19
int main() {
    int N;
    cin >> N;

    int largest, second;
    cin >> largest >> second;

    if (second > largest) {
        int temp = largest;
        largest = second;
        second = temp;
    }

    for (int i = 2; i < N; i++) {
        int x;
        cin >> x;

        if (x > largest) {
            second = largest;
            largest = x;
        } else if (x > second) {
            second = x;
        }
    }

    cout << second;
    return 0;
}

#include <iostream>
using namespace std;
// Problem 20
int main() {
    int N;
    cin >> N;

    bool prime = true;
    for (int i = 2; i * i <= N; i++) {
        if (N % i == 0) {
            prime = false;
            break;
        }
    }

    if (prime) cout << "Prime";
    else cout << "Not Prime";

    return 0;
}
