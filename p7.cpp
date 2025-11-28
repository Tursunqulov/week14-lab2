#include <iostream>
using namespace std;

int main(){
    int x; cin >> x;
    try {
        if (x==0) throw 0;
        if (x<0) throw string("it is negative!");
        cout << "Valid";
    }
    catch (int num){
        cout << "The number is " << num;
    }
    catch (string str) {
        cout << "Error:" << str;
    }

    return 0;
}