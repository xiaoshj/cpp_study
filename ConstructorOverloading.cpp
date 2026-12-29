#include<iostream>
#include<string>

class Contact
{
public:
    std::string name;
    std::string phone;
    int groupID;
   Contact():name("unkonw"),phone("no"),groupID(0){
        std::cout << "创建了空联系人" << std::endl;
}
  Contact(std::string n):name(n),phone("no"),groupID(0){
	std::cout<<"只有名字的聯繫人"<<std::endl;
}
Contact(std::string n,std::string p,int g):name(n),phone(p),groupID(g){
        std::cout << "创建了完整资料联系人：" << name << std::endl;

}
};
int main()
{
Contact c1;                      // 调用无参构造
Contact c2("张三");               // 调用一个参数的构造
Contact c3("李四", "13800138000", 1); // 调用三个参数的构造
return 0;
}
