#include <iostream>
#include <stdexcept>
using namespace std;

int main(){
    try {
        double a, b; cin >> a >> b;
        if (b==0) throw runtime_error("Division by zero");
        cout << a/b << endl;
    }
    catch (runtime_error &e){
        cerr << "Error:" << e.what() << endl;
    }

    return 0;
}