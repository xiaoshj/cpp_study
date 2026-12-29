#include<iostream>
#include<string>
class Hero
{
private:
	std::string name;
	int health;
public:

	Hero(std::string n,int h):name(n),health(h)
	{
	std::cout<<name<<"OK!"<<std::endl;
	}

};
int main()
{
Hero haoke("smile",15);
return 0;
}
