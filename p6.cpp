#include <iostream>
using namespace std;

int main(){
    int a; cout << "Enter a number: "; cin >> a;
    try {
        if (a>100) throw a;
        cout << "If your integer was greater than 100, you would see a \"nightmare\"";
    }
    catch (int num) {
        cerr << "Error: " << num;
    }

    return 0;
}