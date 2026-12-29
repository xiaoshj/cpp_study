#include<iostream>

class Room
{
public:
     int* lightStatus;
	Room()
	{
	lightStatus=new int(1);
	std::cout << "有人进入房间，灯亮了。" << std::endl;

	}
~Room()
{
delete lightStatus;
 std::cout << "最后一个人离开了房间，灯灭了，资源已回收。" << std::endl;

}

};
void useRoom()
{
	Room room;
}
int main()
{
useRoom;
std::cout<<"回到主函數，執行完room自動回收銷燬"<<std::endl;
return 0;
}
