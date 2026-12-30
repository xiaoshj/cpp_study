#include<iostream>
#include"calculator.h"
int main()
{
Calculator myCalc;
double a,b;
std::cin>>a>>b;
std::cout<<"sum= "<<myCalc.add(a,b)<<std::endl;
return 0;
}

