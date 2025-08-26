#include <iostream>
#include <fstream>
using namespace std;

int main(){
    ifstream file("test.txt");
    string line; int count=0;
    while(getline(file,line)) count++;
    cout<<"Lines: "<<count<<"\n";
    return 0;
}
