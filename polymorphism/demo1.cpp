#include <iostream>
#include <string>

// ===== 1. 抽象基类 =====
class Animal {
public:
    Animal(const std::string& name) : name_(name) {}

    virtual ~Animal() {}          // 虚析构

    virtual void speak() const = 0;   // 纯虚函数

    virtual void move() const {       // 普通虚函数，有默认实现
        std::cout << name_ << " moves somehow.\n";
    }

    const std::string& name() const { return name_; }

protected:
    std::string name_;
};

// ===== 2. 派生类 =====
class Dog : public Animal {
public:
    Dog(const std::string& name) : Animal(name) {}

    void speak() const override {
        std::cout << name_ << " says: Woof!\n";
    }
    void move() const override {
        std::cout << name_ << " runs on four legs.\n";
    }
};

class Cat : public Animal {
public:
    Cat(const std::string& name) : Animal(name) {}
    void speak() const override {
        std::cout << name_ << " says: Meow!\n";
    }
    // 不重写 move()，用 Animal 的默认实现
};

// ===== 3. 重载（编译时多态） =====
void printInfo(int x)        { std::cout << "int: " << x << "\n"; }
void printInfo(double x)     { std::cout << "double: " << x << "\n"; }
void printInfo(const Animal& a) { std::cout << "Animal: " << a.name() << "\n"; }

int main() {
    Dog dog("Rex");
    Cat cat("Mimi");

    // 运行时多态：基类指针
    Animal* arr[] = { &dog, &cat };
    for (Animal* a : arr) {
        a->speak();   // 动态绑定
        a->move();    // Dog 重写，Cat 用默认
    }

    // 编译时多态：重载
    printInfo(42);
    printInfo(3.14);
    printInfo(dog);

    return 0;
}