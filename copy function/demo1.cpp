//浅拷贝

#include <iostream>

class A
{
    private:
        int n;
        double d;
        char s;
    public:
        A(int a,double b,char c):n(a),d(b),s(c){
            std::cout << n << d << s << std::endl << "hello" << std::endl;
        };
        //A(const A& a);
        ~A();
};
/*A::A(const A& a)
{
    this->n = a.n;
    this->d = a.d;
    this->s = a.s;
    std::cout << "copy constructor." << std::endl;
}*/
A::~A()
{
    std::cout << "deleted." << std::endl;
}

int main()
{
    A a1(1,2.0,'a');
    A a2 = a1;
    return 0;
}