
#include <iostream>
#include <fstream>
using namespace std;
#define PI 3.14
#define SALAMLAMA(name) cout << "Salam " << name << endl;

struct MyStruct
{
    string name;
    short int groupCode;
};

int main()
{
    SALAMLAMA("Xeyyam");
    MyStruct mmm;// { "Baku", 1111 };
    fstream file("test.dat", ios::binary | ios::in | ios::out);
    //ofstream file("test.txt", ios::binary);

    //file.write((char*)&mmm, sizeof(mmm));
    file.read((char*)&mmm, sizeof(mmm));
    cout << mmm.name << mmm.groupCode + 12;
    file.close();

    
}
