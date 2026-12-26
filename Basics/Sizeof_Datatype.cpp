#include <iostream>
using namespace std;

int main()
{
    cout << "char: " << sizeof(char) << " bytes" << endl;
    cout << "int: " << sizeof(int) << " bytes" << endl;
    cout << "float: " << sizeof(float) << " bytes" << endl;
    cout << "double: " << sizeof(double) << " bytes" << endl;
    cout << "bool: " << sizeof(bool) << " bytes" << endl;
    cout << "short: " << sizeof(short) << " bytes" << endl;
    cout << "long: " << sizeof(long) << " bytes" << endl;
    cout << "long long: " << sizeof(long long) << " bytes" << endl;

    return 0;
}


        // !OUTPUT

        // !char : 1 bytes 
        //! int : 4 bytes
        // ! float : 4 bytes
        //  ! double : 8 bytes
        //   ! bool : 1 bytes 
        //    !short : 2 bytes 
        //   ! long : 4 bytes 
        //   !long long : 8 bytes