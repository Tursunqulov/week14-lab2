#include <iostream>
#include <stdexcept>
using namespace std;

int main(){
    int x; cout << "Enter a number: "; cin >> x;
    try {
        if (x<0) throw runtime_error("The number is neagtive");
        cout << x*x;
    }
    catch (runtime_error &err){
        cout << "Error:" << err.what();
    }

    return 0;
}