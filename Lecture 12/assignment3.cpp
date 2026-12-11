#include <iostream>
#include <map>
#define TEMP_T template<class T>
using namespace std;

TEMP_T class Counter{
    map<T,int> counts;
public:
    void add(T item);
    int get(T item);
    void show();
};

TEMP_T void Counter<T>::add(T item){
    if(counts.find(item)==counts.end()) counts.insert(make_pair(item,0));
    counts.at(item)+=1;
}

TEMP_T int Counter<T>::get(T item){
    if(counts.find(item)==counts.end()) return 0;
    else return counts.at(item);
}

TEMP_T void Counter<T>::show(){
    for(typename map<T,int>::iterator it=counts.begin();it!=counts.end();it++){
        cout<<it->first<<": ";
        for(int i=0;i<it->second;i++){
            cout<<'#';
        }
        cout<<endl;
    }
}

int main(){
    Counter<char> cntchar;      //알파벳 카운터
    Counter<int> cntint;        //단어길이 카운터
    
    char str[80];
    cin.get(str,80,'.');
    cout<<endl;

    for(int i=0;i<80;i++){      //알파벳 통계
        if(str[i]=='\0') break;
        if(str[i]!=' '){
            cntchar.add(str[i]);
        }
    }
    cntchar.show();             //알파벳 통계 출력
    cout<<endl;

    int len=0;
    for(int i=0;i<80;i++){      //단어길이 통계
        if(str[i]=='\0') break;
        if(str[i]!=' '){
            len+=1;
            if(str[i+1]==' '||str[i+1]=='\0'){
                cntint.add(len);
                len=0;
            }
        }
    }
    cntint.show();              //단어길이 통계 출력
}