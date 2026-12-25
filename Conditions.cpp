#include <cstdlib>
#include <iostream>
#include <string>
#include "Conditions.h"

void EvaluateBirthday();

int main()
{
    //Determine school grade
    //if 5 "go to kindergarden"
    //ages 6 through 17 go to grades 1 through 12
    //age>17 "go to collage"
    //too young for school
    //enter age :8
    //go to grade 3

    std::cout<<"enter your age:";
    std::string sAge{"0"};
    std::cin>>sAge;
    int iAge=std::stoi(sAge);
    
    if(iAge<5)
    {
        std::cout<<"Too young for school";
    }
   else if(iAge==5)
    {
        std::cout<<"Go to kindergarden";
    }
    else if(iAge>=6 || iAge<=17)
    {
        std::cout<<"go to "<<iAge-5<<" grade";
    }
    else if (iAge>17)
    {
        std::cout<<"Go to college";
    }
    
//    EvaluateBirthday();
}
void EvaluateBirthday()
{
      //is birthday importand
    //1-18,>65 yes
    std::string sAge = "0";
    std::cout << "Enter your age:";
    std::cin >> sAge;

    int iAge = std::stoi(sAge);

    if (iAge < 0 || iAge > 150)
    {
        std::cout << "You are not alive!";
    }
    else if ((iAge > 0 && iAge <= 18) || iAge >= 65 || iAge == 50 || iAge == 21)
    {
        std::cout << "Your birthday is important!";
    }
    else
    {
        std::cout << "Your birthday is not important :(";
    }
}