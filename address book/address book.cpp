#include<iostream>
using namespace std;
#include<string>
#define MAX 1000

//设计联系人结构体
struct Person
{
	//姓名
	string m_Name;
	//性别 1 男 2 女
	int m_Sex;
	//年龄
	int m_Age;
	//电话
	string m_Phone;
	//地址
	string m_Adder;
};

//设计通讯录结构体
struct Addressbools
{
	//通讯录中保存的联系人数组
	struct Person personArray[MAX];
	//通讯录中当前记录人个数
	int m_Size;
};


//1.添加
void addPerson(Addressbools * abs)
{
	//判断有没有满人
	if (abs->m_Size == MAX)
	{
		cout<<"通讯录已满，无法添加！" << endl;
		return;
	}
	else
	{
		//添加
		string name;
		cout << "请输入姓名：" << endl;
		cin >> name;
		abs->personArray[abs->m_Size].m_Name = name;//abs->personArray指abs 是一个指向 Addressbools 结构体的指针，personArray 是能存储1000个联系人的数组，访问数组中第 m_Size 个位置的联系人


		int sex = 0;
		cout << "请输入性别" << endl;
		cout << "1----男" << endl;
		cout << "2----女" << endl;
		while (true)
		{
			//如果是1，退出，如果不是，重新输入
			cin >> sex;
			if (sex == 1 || sex == 2)
			{
				abs->personArray[abs->m_Size].m_Sex = sex;
				break;
			}
			cout<<"输入有误，重新输入" << endl;
		}


		int age = 0;
		cout<<"请输入年龄：" << endl;
		cin >> age;
		abs->personArray[abs->m_Size].m_Age = age;


		string phone;
		cout<<"请输入电话号码：" << endl;
		cin >> phone;
		abs->personArray[abs->m_Size].m_Phone = phone;

		string adder;
		cout<<"请输入家庭住址：" << endl;
		cin >> adder;
		abs->personArray[abs->m_Size].m_Adder = adder;
		abs->m_Size++;

		cout<<"添加成功" << endl;
	}
	system("pause");
	system("cls");//清屏
}



//显示联系人
void showPerson(Addressbools* abs)
{
	//判断通讯录中人是不是为0，如果为0，提示记录为空，如果不，显示记录的联系人
	if (abs->m_Size == 0)
	{
		cout<<"当前记录为空" << endl;
	}
	else
	{
		for (int i = 0; i < abs->m_Size; i++)
		{
			cout << "姓名： " << abs->personArray[i].m_Name << endl;//"\t"
			cout << "性别： " << (abs->personArray[i].m_Sex == 1? "男" :"女") << endl;
			cout << "年龄： " << abs->personArray[i].m_Age << endl;
			cout << "电话： " << abs->personArray[i].m_Phone << endl;
			cout << "住址： " << abs->personArray[i].m_Adder << endl;
		}
	}
	system("pause");
	system("cls");
}


//检测联系人存不存在，存在，返回所在数组中的位置，不存在返回-1
//参数1 通讯录 参数2 对比姓名
int isExist(Addressbools* abs, string name)
{
	for (int i = 0; i < abs->m_Size; i++)
	{
		if (abs->personArray[i].m_Name == name)
		{
			return i;//返回这个人的数组编号
		}
	}
	return -1;//如果遍历结束没有找到，则返回-1
}


void deletePerson(Addressbools * abs)
{
	cout<<"请输入你要删除的联系人： " << endl;
	string name;
	cin >> name;

	//ret=-1 未找到
	//ret=1 找到
	int ret = isExist(abs, name);
	if (ret != -1)
	{
		//查找到
		for (int i = ret; i < abs->m_Size; i++)
		{
			//数据前移
			abs->personArray[i] = abs->personArray[i + 1];
		}
		abs->m_Size--;//更新通讯录中的数据
		cout<<"删除成功" << endl;
	}
	else
	{
		cout<<"找不到这个人" << endl;
	}
	system("pause");
	system("cls");
}
//查找联系人
void findPerson(Addressbools* abs)
{
	cout << "请输入要查找的联系人：" << endl;
	string name;
	cin >> name;
	//判读存不存在
	int ret = isExist(abs, name);
	if (ret != -1)
	{
		cout << "姓名: " << abs->personArray[ret].m_Name << endl;
		cout << "性别：" << abs->personArray[ret].m_Sex << endl;
		cout << "年龄: " << abs->personArray[ret].m_Age << endl;
		cout << "电话: " << abs->personArray[ret].m_Phone << endl;
		cout << "住址: " << abs->personArray[ret].m_Adder << endl;
	}
	else
	{
		cout << "查无此人" << endl;

	}
	system("pause");
	system("cls");

}
//修改联系人
void modifyperson(Addressbools* abs)
{
	cout<<"请输入要修改的联系人：" << endl;
	string name;
	cin >> name;
	int ret = isExist(abs, name);
	if(ret != -1)
	{
		//姓名
		string name;
		cout<<"请输入修改后姓名：" << endl;
		cin >> name;
		abs->personArray[ret].m_Name = name;
		//性别
		cout<<"请输入修改后性别：" << endl;
		cout<<"1--男" << endl;
		cout<<"2—女" << endl;
		int sex = 0;
		while (true)
		{
			cin >> sex;
			if (sex == 0 || sex == 1)
			{
				abs->personArray[ret].m_Sex = sex;
				break;
			}
			else
			{
				cout << "输入错误" << endl;
			}
		}
		
		
		//年龄
		cout << "请输入修改后年龄：" << endl;
		int age = 0;
		cin >> age;
		abs->personArray[ret].m_Sex = sex;
		//电话
		string phone;
		cout << "请输入修改后电话：" << endl;
		cin >> phone;
		abs->personArray[ret].m_Phone = phone;
		//住址
		string adder;
		cout << "请输入修改后住址：" << endl;
		cin >> adder;
		abs->personArray[ret].m_Adder=adder;

		cout<<"修改成功" << endl;
	}
	else
	{
		cout<<"没有这个人" << endl;
	}
	system("pause");
	system("cls");

}
//清空联系人
void cleanPerson(Addressbools* abs)
{
	abs->m_Size = 0;
	cout<<"通讯录清空" << endl;
	system("pause");
	system("cls");
}

//1.菜单界面
void showMenu()
{
	cout << "*************************** " << endl;
	cout << "*****  1,添加联系人  *****" << endl;
	cout << "*****  2,显示联系人  *****" << endl;
	cout << "*****  3,删除联系人  *****" << endl;
	cout << "*****  4,查找联系人  *****" << endl;
	cout << "*****  5,修改联系人  *****" << endl;
	cout << "*****  6,清空联系人  *****" << endl;
	cout << "*****  0,退出通讯录  *****" << endl;
	cout << "*************************** " << endl;
}


int main()
{
	//创建通讯录结构体变量
	Addressbools abs;
	//初始化通讯录人个数
	abs.m_Size = 0;

	int select = 0;//创建用户选择输入的变量
	while (true)
	{
		//菜单调用
		showMenu();

		cin >> select;
		switch (select)
		{
		case 1:
			addPerson(&abs);//利用地址传递，修饰实参
			break;
		case 2:
			showPerson(&abs);
			break;
		case 3:
			deletePerson(&abs);
//		{
//			cout << "请输入要删除的人名：" << endl;
//			string name;
//			cin >> name;
//			if (isExist(&abs, name) == -1)
//			{
//				cout << "查无此人" << endl;
//			}
//			else
//			{
//				cout << "找到这个人" << endl;
//			}
//		}
		
			

			break;
		case 4:
			findPerson(&abs);
			break;
		case 5:
			modifyperson(&abs);
			break;
		case 6:
			cleanPerson(&abs);
			break;
		case 0:
			cout << "欢迎下次使用" << endl;
			system("pause");
			return 0;
			break;
		}
	}
	system("pause");
	return 0;
}