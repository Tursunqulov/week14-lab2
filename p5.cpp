#include <iostream>
#include <fstream>
using namespace std;

int main(){
    ifstream myFile("data.txt");
    int number;
    try{
        if (!myFile) throw string("File not found!");
        myFile >> number;
        cout << number;
    }
    catch (string &e){
        cerr << "Error: " << e;
    }
    myFile.close();
    
    return 0;
}