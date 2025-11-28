#include <iostream>
using namespace std;

int main() {
    try {
        int n;
        cin >> n;
        if (n < 0) throw "Negative number!";
        cout << "Input is valid" << endl;
    } catch (const char* msg) {
        cout << msg << endl;
    }
    cout << "Done" << endl;
    return 0;
}