#include"calculator.h"
#include<stdexcept>

double Calculator::divide(double a,double b)
{
if(b==0)
{
	throw std::runtime_error("please check the input");
	
}
return a/b;
}
double Calculator::add(double a,double b)
{
return a+b;

}
