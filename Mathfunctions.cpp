#include <cstdlib>
#include <iostream>
#include <string>
#include <cmath>
#include <ctime>

using namespace std;
int main()
{
    cout<<"abs(-10) is "<<abs(-10)<<endl;
    cout<<"max(5,4) is "<<max(5,4)<<endl;
    cout<<"min(5,4) is "<<min(5,4)<<endl;
    cout<<"floor(10.45) is "<<floor(10.45)<<endl;
    cout<<"ceil(10.45) is "<<ceil(10.45)<<endl;
    cout<<"round(10.45) is "<<round(10.45)<<endl;
    cout<<"pow(2,3) is "<<pow(2,3)<<endl;
    cout<<"sqrt(100) is "<<sqrt(100)<<endl;
    cout<<"cbrt(1000) is "<<cbrt(1000)<<endl;
    cout<<"exp(1) is "<<exp(1)<<endl;
    cout<<"exp2(5) is "<<exp2(5)<<endl;
    cout<<"log(20.079) is "<<log(20.079)<<endl;
    cout<<"log2(20.079) is "<<log2(20.079)<<endl;
    cout<<"hypot(2,3) is "<<hypot(2,3)<<endl;


    //random number generator

    //time(NULL) is a seed for randomness
    srand(time(NULL));
    int secretNum=rand() % 11;//from 1 to 10 included
    cout<<"secret number: "<<secretNum<<endl;
}