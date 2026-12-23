#include <iostream>
#include <cstdlib>
#include <string>
#include <limits>

int g_iRandomNumber = 0;
const double g_dPi = 3.14159265358979323846;

int main()
{
    bool bMarried{true};
    char cMyGrade='A';
    unsigned int uCountDown=2;
    short int sNumber=1;
    long int lVeryLongInt=123;
    float fPi=3.14159265358979323846f;

    printf("pi is %f\n",fPi);
    printf("%c %d %5d %.3f %s\n",'A',10,5,3.12345,"hi");

    std::cout <<"min double "<<std::numeric_limits<double>::min()<<std::endl;
    std::cout <<"max double "<<std::numeric_limits<double>::max()<<std::endl;

    return 0;
}