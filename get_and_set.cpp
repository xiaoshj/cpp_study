#include<iostream>
#include<string>
class BankAccount
{
private:
	double balance=0.0;
public:
	double getBalance() const{
	return balance;
}

void deposit(double amount)
{
if(amount>0)
{
balance+=amount;
std::cout<<"save sucess"<<std::endl;
}
else
{
            std::cout << "存款金额必须大于 0！" << std::endl;

}

}
};
int main()
{
    BankAccount myAccount;
    myAccount.deposit(100.5);
    std::cout << "当前余额：" << myAccount.getBalance() << std::endl; // 通过 Getter 看钱
	
    return 0;	
}

