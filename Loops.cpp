#include <cstdlib>
#include <iostream>
#include <string>
#include <cmath>
#include <ctime>
#include "Loops.h"

using namespace std;

void Loops();
 void   CalculateRate();

int main()
{

    //Loops();

    
    CalculateRate();


    return 0;
}

 void   CalculateRate()
 {

    
    //1.have the user enter their investment amount and expected interest
    //(intital investment + additional added at end of each year)
    //2. each year their investmenet will increase by their investment+their investment
    //*the interest rate=1.32814
    //3. print out their earnings after 10 year period

    
    cout<<"Please enter your initial investment:";
    string sInitInvs{"0"};
    cin>>sInitInvs;
    float fInitInvs=stof(sInitInvs);

    cout<<"Please enter expected interest rate:";
    string sInvestmentRate{"0"};
    cin>>sInvestmentRate;
    float fInterestRate=stof(sInvestmentRate);
    fInterestRate=fInterestRate*0.01f;
    float fTotal{0.f};


    if(fInitInvs==0){
 cout<<"you are broke";
 return;}

    for(int i{0};i<10;++i)
    {
        fTotal=fTotal+fInitInvs+(fInitInvs*fInterestRate);
        cout<<(i+1)<<". year you will have "<<fTotal<<endl;
    }   
 }

void Loops()
{
        //accept input
    //provide output
    //store values
    //execute code multiple times

        for(int i=0;i<=20;++i)
    {
        cout<<"i is "<<i<<endl;
    }

    int arr1[]={1,2,3,4};
    int arrSize = sizeof(arr1)/sizeof(arr1[0]);
    int newSizeMethod=std::size(arr1);
    for(int i=0;i<arrSize;++i)
    {
        cout<<arr1[i]<<endl;
    }

    for(auto x: arr1) cout<< x<<endl;

    int num =4;
    string isEven=((num  % 2)==0) ? "Even":"Odd";
    cout<<num<<" is "<<isEven<<endl;

    for(int i{0};i<=20;++i)
    {
        cout<<i<<" is "<<(((i%2)==0)?"Even":"odd")<<endl;        
    }
}