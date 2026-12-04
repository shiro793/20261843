#include<iostream>
#include<string>
using namespace std;

class StringFunction{
public:
    virtual string apply(string s)=0;
};

class Shout:public StringFunction{
public:
    string apply(string s){
        for(int i=0;i<s.size();i++){
            s[i]=toupper(s[i]);
        }
        return (s+"!!!");
    }
};

class Ending:public StringFunction{
    string ending;
public:
    Ending(string ending){this->ending=ending;}
    string apply(string s){return s+ending;}
};

string operator|(string s,StringFunction& f){
    return f.apply(s);
}

int main(){
    string input;
    cin>>input;

    Ending nya("nya"); Shout shout;

    cout<<(input|shout|nya)<<endl;
    cout<<(input|nya|shout)<<endl;
}