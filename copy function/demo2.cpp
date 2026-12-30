//深拷贝

#include <iostream>
#include <cstring>

class A
{
    private:
        char* str;
        int len;
    public:
        A(const char* s);
        ~A();
        A(const A& a);
};
A::A(const char* s)
{
    this->len = strlen(s);
    this->str = new char[len+1];
    strcpy(this->str,s);
    std::cout << "object construct." << std::endl;
}
A::~A()
{
    std::cout << "deleted." << std::endl;
    delete[] this->str;
}

A::A(const A& a)
{
    this->len = a.len;
    this->str = new char[a.len+1];
    strcpy(this->str,a.str);
    std::cout << "copy constructor." << std::endl;
}

int main()
{
    A a1("hello");
    A a2 = a1;
    return 0;
}
