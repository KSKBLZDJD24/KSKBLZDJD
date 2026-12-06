#include <iostream>
using namespace std;

class Entity {
public:
    Entity() { cout << "Entity 构造" << endl; }

    virtual void speak() = 0;      // 普通纯虚函数：只能声明，不能写函数体

    virtual ~Entity() = 0;         // 纯虚析构：这里也只能声明
    // virtual void test() = 0 { cout << "x"; }
};

// 纯虚析构必须在这里补定义，否则链接不过
Entity::~Entity() {
    cout << "Entity 析构" << endl;
}

class Player : public Entity {
public:
    Player() { cout << "Player 构造" << endl; }

    void speak() { cout << "Player speak" << endl; }

    ~Player() { cout << "Player 析构" << endl; }
};

int main() {
    // Entity e;                  // 取消这行注释 → C2259 不能实例化抽象类

    Entity* p = new Player;
    p->speak();
    delete p;

    cout << "---- 栈上对象 ----" << endl;

    Player pp;                    // 局部对象，析构顺序同样先派生后基类

    return 0;
}