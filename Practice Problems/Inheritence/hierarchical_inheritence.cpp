#include <iostream>
using namespace std;

class m {
    protected:
    int x;
    public:
    void set(int a){
        x=a;
    }
};

class n:public m{
    public:
    void display(){
        cout<<"\nx: "<<x<<"'acceseed in derived class n";
    }
};

class o: public m{
    public:
    void display(){
        cout<<"\nx: "<<x<<"accessed in derived class o";
    }
};

int main(){
    n obj1;
    o obj2;   
    obj1.set(12);
    obj1.display();
    obj2.set(9);
    obj2.display();
    return 0;
}