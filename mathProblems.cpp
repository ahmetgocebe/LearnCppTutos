#include <cstdlib>
#include <iostream>
#include <string>

using namespace std;
int main()
{
    string sQuestion1 {"enter number 1: "};
    string sQuestion2{"enter number 2: "};
    string sNum1,sNum2;
    cout<<sQuestion1;
    cin>>sNum1;
    cout<<sQuestion2;
    cin>>sNum2;
    int nNum1=stoi(sNum1);
    int nNum2=stoi(sNum2);
    printf("%d + %d = %d\n",nNum1,nNum2,(nNum1+nNum2));
    printf("%d - %d = %d\n",nNum1,nNum2,(nNum1-nNum2));
    printf("%d / %d = %d\n",nNum1,nNum2,(nNum1/nNum2));
    printf("%d * %d = %d\n",nNum1,nNum2,(nNum1*nNum2));
    printf("%d (%) %d = %d\n",nNum1,nNum2,(nNum1%nNum2));

    //Problem: 
    //Enter miles=>output kilometers
    //5 miles equals to 8.0467 kilometers

    const double milesToKmMultiplier{ 1.609344};
    cout<<"Enter miles: ";
    string sMiles;
    cin>>sMiles;
    double dMiles=stod(sMiles);
    
    double sum=dMiles*milesToKmMultiplier;
    printf("%.2f miles is %.4f kilometers",dMiles,sum);

    return 0;
}