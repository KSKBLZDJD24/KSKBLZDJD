#include<iostream>
#include<string>
using namespace std;

struct Contact {
	string name;
	string phone;
	int age;
};

class AddressBook {
private:
	Contact contacts[100];
	int size = 0;
public:
	bool add(const string& name, const string& phone, int age) {
		if (size == 100) {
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
			cout << contacts[i].name << "\n" << contacts[i].age << "\n" << contacts[i].phone << endl;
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
			return false;
		}
		for (int i = idx; i < size - 1; i++) {
			contacts[i] = contacts[i + 1];
		}
		size--;
		return true;
	}
};



int main() {
	cout << boolalpha;
	AddressBook ab;

	// 1 加
	ab.add("张三", "13800000000", 20);
	ab.add("李四", "13900000000", 21);
	ab.add("王五", "13700000000", 22);
	ab.showAll();

	// 2 查
	cout << "\n[查] 张三 -> " << ab.findByName("张三") << endl;   // 0
	cout << "[查] 王五 -> " << ab.findByName("王五") << endl;     // 2
	cout << "[查] 赵六 -> " << ab.findByName("赵六") << endl;     // -1

	// 3 改
	cout << "\n[改] 张三 -> " << ab.updateByName("张三", "13600000000", 25) << endl; // true
	cout << "[改] 赵六 -> " << ab.updateByName("赵六", "1", 1) << endl;              // false
	ab.showAll();

	// 4 删中间的一个
	cout << "\n[删] 李四 -> " << ab.removeByName("李四") << endl;  // true
	ab.showAll();                                                  // 应剩张三、王五

	// 5 重复删同一个
	cout << "[删] 李四再删 -> " << ab.removeByName("李四") << endl; // false

	// 6 删空 + 空表删除
	ab.removeByName("张三");
	ab.removeByName("王五");
	cout << "\n[空表]" << endl;
	ab.showAll();                                                      // 一共0条
	cout << "[空表] 删张三 -> " << ab.removeByName("张三") << endl;      // false
}