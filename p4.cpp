#include <iostream>
using namespace std;

int main(){
    string a; cout << "Enter your string: "; cin >> a;
    try {
        if (a.length()>10) throw "Too loooooong";
        cout << a;
    }
    catch (const char* error){
        cout << "Error happened. Error code: " << error << endl;
    }

    return 0;
}