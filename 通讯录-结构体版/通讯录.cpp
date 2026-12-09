#include<iostream>
#include<string>
#include<cstdlib>
using namespace std;
#define MAX 100


//联系人结构体
struct LXR {
	string name;
	int sex;
	string number;
	int age;
	string dizhi;
};

//通讯录结构体     嵌套结构体
struct TXL {
	struct LXR L[MAX];
	int m_size;
};

//操作面板
void mianban() {
	cout << " -------------------- " << endl;
	cout << " ---- 1.添加用户 ---- " << endl;
	cout << " ---- 2.展示用户 ---- " << endl;
	cout << " ---- 3.删除用户 ---- " << endl;
	cout << " ---- 4.搜索用户 ---- " << endl;
	cout << " ---- 5.修改用户 ---- " << endl;
	cout << " ---- 6.清空用户 ---- " << endl;
	cout << " ---- 0.退出系统 ---- " << endl;
	cout << " -------------------- " << endl;
}

//添加
void addpelpo(TXL* tx1) {
	if (tx1->m_size == MAX) {
		cout << "满了" << endl;
		return;
	}
	else {//
		//名字
		string name;
		cout << "输入名字" << endl;
		cin >> name;
		tx1->L[tx1->m_size].name = name;

		//性别
		int sex;
		cout << "输入性别，1男 2女" << endl;

		while (true) {
			cin >> sex;
			if (sex == 1) {
				cout << "性别男" << endl;
				break;
			}
			else if (sex == 2) {
				cout << "性别女" << endl;
				break;
			}
			else {
				cout << "重新输入" << endl;
			}
		}
		tx1->L[tx1->m_size].sex = sex;

		//号码
		string number;
		cout << "输入号码" << endl;
		cin >> number;
		tx1->L[tx1->m_size].number = number;

		//年龄
		int age;
		cout << "年龄" << endl;
		cin >> age;
		tx1->L[tx1->m_size].age = age;

		//地址
		string dizhi;
		cout << "输入地址" << endl;
		cin >> dizhi;
		tx1->L[tx1->m_size].dizhi = dizhi;
	}
	tx1->m_size++;
	cout << "添加成功" << endl;

	system("pause");
	system("cls");
}

//展示
void show(TXL* tx1) {
	if (tx1->m_size == 0) {
		cout << "空的" << endl;
		system("pause");
		system("cls");
	}
	else {
		for (int i = 0; i < tx1->m_size; i++) {
			cout << "姓名：" << tx1->L[i].name << "\t";
			cout << "性别：" << (tx1->L[i].sex == 1 ? "男" : "女") << "\t";
			cout << "年龄：" << tx1->L[i].age << "\t";
			cout << "号码：" << tx1->L[i].number << "\t";
			cout << "地址：" << tx1->L[i].dizhi << endl;
		}
	}
	system("pause");
	system("cls");
}

//查找
int idzhao(TXL* tx1,string names) {
	for (int i = 0; i<tx1->m_size; i++) {
		if (tx1->L[i].name == names) {
			return i;
		}
	}
	return -1;
}

//删除
void delatel(TXL* tx1) {
		string names;
		cout << "输入名字" << endl;
		cin >> names;

		int reb = idzhao(tx1, names);

		if (reb == -1) {
			cout << "不存在" << endl;
			system("pause");
			system("cls");
			return;
		}
			cout << "找到了" << endl;
		for (int i = reb; i < tx1->m_size - 1; i++) {
			tx1->L[i] = tx1->L[i + 1];
		}
		tx1->m_size--;

		cout << "删除成功！" << endl;
		system("pause");
		system("cls");
}

//修改
void xxxg(TXL* L) {
	string names;
	cout << "输入名字" << endl;
	cin >> names;

	int rey = idzhao(L, names);

	if (rey == -1) {
		cout << "不存在" << endl;
		system("pause");
		system("cls");
	}
	else {
		cout << "找到了" << endl;

		string name;
		cout << "输入名字" << endl;
		cin >> name;
		L->L[rey].name = name;

		//性别
		int sex;
		cout << "输入性别，1男 2女" << endl;

		while (true) {
			cin >> sex;
			if (sex == 1) {
				cout << "性别男" << endl;
				break;
			}
			else if (sex == 2) {
				cout << "性别女" << endl;
				break;
			}
			else {
				cout << "重新输入" << endl;
			}
		}
		L->L[rey].sex = sex;

		//号码
		string number;
		cout << "输入号码" << endl;
		cin >> number;
		L->L[rey].number = number;

		//年龄
		int age;
		cout << "年龄" << endl;
		cin >> age;
		L->L[rey].age = age;

		//地址
		string dizhi;
		cout << "输入地址" << endl;
		cin >> dizhi;
		L->L[rey].dizhi = dizhi;
	    cout << "修改成功" << endl;
	}
	system("pause");
	system("cls");
}

//清空
void qqqk(TXL* L) {
	L->m_size = 0;
	cout << "通讯录已全部清空！" << endl;
	system("pause");
	system("cls");
}

int main() {
	//创建结构体变量
	struct TXL L;
	L.m_size = 0;//联系人个数

	while (true) {
		mianban();//面板展示
		int Tui = 0;
		cout << "选择功能" << endl;
		cin >> Tui;

		switch (Tui)
		{
		case 1:
			addpelpo(&L);
			break;
		case 2:
			show(&L);
			break;
		case 3: 
		{
			delatel(&L);
		}
			break;
		//找
		case 4:
		{
			string names;
			cout << "输入名字" << endl;
			cin >> names;

			int rea = idzhao(&L, names);

			if (rea == -1) {
				cout << "不存在" << endl;
			}
			else {
				cout << "找到了" << endl;
				//打印
				cout << "姓名：" << L.L[rea].name << "\t";
				cout << "性别：" << (L.L[rea].sex == 1 ? "男" : "女") << "\t";
				cout << "年龄：" << L.L[rea].age << "\t";
				cout << "号码：" << L.L[rea].number << "\t";
				cout << "地址：" << L.L[rea].dizhi << endl;
			}
			system("pause");
			system("cls");
		}
			break;
		case 5://修改
			xxxg(&L);
			break;
		case 6://清空
			qqqk(&L);
			break;
		case 0:
			cout << "退出系统" << endl;
			return 0;
			break;
		default:
			cout << "输入的选项无效，请重新选择！" << endl;
			system("pause");
			system("cls");
			break;
		}
    }
	return 0;
}