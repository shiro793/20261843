#include <iostream>
using namespace std;

class Adder{
protected:
    int add(int a,int b){return a+b;}
};

class Subtractor{
protected:
    int minus(int a,int b){return a-b;}
};

class Calculator:public Adder,public Subtractor{
public:
    int calc(char op,int x,int y);
};

int Calculator::calc(char op,int x,int y){
    if(op=='+'){return add(x,y);}
    else if(op=='-'){return minus(x,y);}
    else {
        cout<<"연산자 오류 발생."<<endl;
        return 0;
    }
}

int main(){
    Calculator handCalculator;
    cout<<"2+4="<<handCalculator.calc('+',2,4)<<endl;
    cout<<"100-8="<<handCalculator.calc('-',100,8)<<endl;
}