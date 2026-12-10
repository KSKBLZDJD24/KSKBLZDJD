#include<iostream>
#include<string>
using namespace std;

struct Contact {
	string name;
	string phone;
	int age;
};

ostream& operator<<(ostream& os, const Contact& c) {
	os << c.name << "\t" << c.age << "\t" << c.phone;
	return os;
}


class AddressBook {
private:
	Contact contacts[100];
	int size = 0;
public:
	bool add(const string& name, const string& phone, int age) {
		if (size == 100) {
			cout << "满了" << endl;
			return false;
		}
		contacts[size].name = name;
		contacts[size].age = age;
		contacts[size].phone = phone;
		size++;
		return true;
	}

	void showAll() const {
		cout << "一共" << size << "条" << endl;
		for (int i = 0; i < size; i++) {
			cout << contacts[i] << endl;
		}
	}
	int findByName(const string& name) const {
		for (int i = 0; i < size; i++) {
			if (contacts[i].name == name) {
				return i;
			}
		}
		return -1;
	}

	bool updateByName(const string& name, const string& newphone, int newAge) {
		int idx = findByName(name);
		if (idx == -1) {
			return false;
		}

		contacts[idx].phone = newphone;
		contacts[idx].age = newAge;
		return true;
	}

	bool removeByName(const string& name) {
		int idx = findByName(name);
		if (idx == -1) {
			cout << "没找到" << endl;
			return false;
		}
		for (int i = idx; i < size - 1; i++) {
			contacts[i] = contacts[i + 1];
		}
		size--;
		cout << "删除成功！" << endl;
		return true;
	}

	void printOne(int idx) {
		cout << contacts[idx] << endl;
	}
};



int main() {
	AddressBook ab;
	int choie = -1;
	while (choie!=0)
	{
		cout << "==============================" << "\n"
			<< "=========1.添加联系人=========" << "\n"
			<< "=======2.展示所有联系人=======" << "\n"
			<< "=========3.查找联系人=========" << "\n"
			<< "=========4.修改联系人=========" << "\n"
			<< "=========5.删除联系人=========" << "\n"
			<< "============0.退出============" << endl;

		cout << "输入数字" << endl;
		cin >> choie;

		switch (choie)
		{
		case 1:
		{
			string n, p;
			int a;
			cout << "名字："; cin >> n;
			cout << "号码："; cin >> p;
			cout << "年龄："; cin >> a;
			ab.add(n, p, a);
			break;
		}
		case 2:
		{
			ab.showAll();
			break;
		}
		case 3:
		{
			string n;
			cout << "输入名字" << endl; 
			cin >> n;;

			int idx = ab.findByName(n);
			if (idx == -1) {
				cout << "没找到" << endl;
			}
			else {
				ab.printOne(idx);
			}

			break;
		}
		case 4:
		{
			string n, p;
			int a;
			cout << "输入要修改的名字" << endl;
			cin >> n;
			cout << "输入新号码和新年龄" << endl;
			cin >> p >> a;

			if (!ab.updateByName(n, p, a)) {
				cout << "没找到该联系人" << endl;
			}
			break;
		}
		case 5:
		{
			string n;
			cout << "输入要删除的名字" << endl;
			cin >> n;
			ab.removeByName(n);
			break;
		}

		default: {
			cout << "无效 重新输入" << endl;
		}
			break;
		}
	}
}