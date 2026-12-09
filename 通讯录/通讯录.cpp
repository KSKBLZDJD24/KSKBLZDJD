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
};



int main() {
	AddressBook ab;
	ab.add("张三", "13800000000", 20);
	ab.add("李四", "13900000000", 21);
	ab.showAll();
}