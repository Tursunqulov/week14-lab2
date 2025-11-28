#include <iostream>
#include <stdexcept>
using namespace std;

int main(){
    int x; cin >> x;
    int arr[5] = {10, 20, 30, 40, 50};
    try {
        if (x>=5) throw runtime_error("Out of range index");
        cout << arr[x];
    }
    catch (runtime_error &error){
        cerr << "Error:" << error.what();
    }
    
    return 0;
}