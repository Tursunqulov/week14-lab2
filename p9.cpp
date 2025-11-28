#include <iostream>
using namespace std;

void MyError(){
    throw string("Error");
}

int main(){
    try{
        MyError();
        cout << "Didnt work";
    }
    catch (string str){
        cerr << "Cought in main()" << str;
    }

    return 0;
}