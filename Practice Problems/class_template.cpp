#include <iostream>
using namespace std;

template <class T>
class Pair{
    T a,b;
public:
    Pair(T x,T y){
        a=x;
        b=y;
    }
    T bigger(){
        return (a>b?a:b);
    }
};

int main(){
    Pair<int> p1(10,20);
    Pair<float> p2(10.5,20.5);
    Pair<char> p3('A','B');
    cout<< "Bigger of 10 and 20 is: "<<p1.bigger()<<endl;
    cout<< "Bigger of 10.5 and 20.5 is: "<<p2.bigger()<<endl;
    cout<< "Bigger of A and B is: "<<p3.bigger()<<endl;
}