#include <iostream>
#include <fstream>
#include <cstdlib>
#include <ctime>

using namespace std;

int main() {

    srand(time(0));


    ofstream file1("file1.txt");
    for (int i = 0; i < 10; i++) {
        file1 << (rand() % 9000 + 1000 ) << " ";
    }
    file1.close();

    ofstream file2("file2.txt");
    for (int i = 0; i < 10; i++) {
        file2 << (10 - rand() % 20) << " ";
    }
    file2.close();

    ofstream file3("file3.txt");
    for (int i = 0; i < 10; i++) {
        file3 << ((rand() % 101) + 100 ) << " ";
    }
    file3.close();

    cout << "succes" << endl;
    return 0;
}