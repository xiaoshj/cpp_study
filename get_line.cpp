#include<iostream>
#include<string>

int main()
{
std::string fullName;
std::cout<<"please enter your name:"<<std::endl;
std::getline(std::cin,fullName);
std::cout<<"HELLO, "<<fullName<<"!"<<std::endl;
return 0;

}
