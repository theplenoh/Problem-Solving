#include <iostream>
using namespace std;

int main(void) {
    int number;
    cin >> number;

    int answer = 0;

    for (int i=0; i < number; i++) {
        cout << "i: " << i << endl;
        cout << "number: " << number << endl;

        cout << "number % 100: " << number % 100 << endl;
        answer += number % 100;

        cout << "number / 100: " << number / 100 << endl;
        number /= 100;
    }
    cout << answer << endl;
    return 0;
}
