#include <iostream>
#include "poem.h"
using namespace std;
int main(int argc, char* argv[]) {
    cout << "argc:" << argc << "   argv:" << (*argv)[0] << endl; 
    cout << "Hello world" << endl;

    poem p;
    p.printPome();
    return 0;
}
