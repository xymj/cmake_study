#include <iostream>
using namespace std;
int main(int argc, char* argv[]) {
    cout << "argc:" << argc << "   argv:" << (*argv)[0] << endl; 
    cout << "Hello world" << endl;

    // char *p; 
    // char c = *p; 
    char *p = new char(10);
    *p = 'a'; 

    char c = *p; 

    printf("\n c is [%c] \n",c); 
    return 0;
}