#include<iostream>

int main()
{
int score=60;
int &alias=score;
alias+=5;
std::cout<<alias<<" "<<score<<std::endl;
//引用是已存在对象的别名，通过 alias 赋值会直接修改 score
return 0;

}
