#include<iostream>
using namespace std;

class a{
    public:
    int x;
    a(){
        x=10;
        cout<<"A constructor"<<endl;
    }
};

class b : public a{ };
class c : public a{ };
class d : public b, public c{ };

int main(){
    d obj;
    cout<< obj.x;  //error
    return 0;
}

// fix 2: virtual base class

class a
{
public:
    int x;
    a()
    {
        x = 10;
        cout << "A constructor" << endl;
    }
};

class b : virtual public a{};
class c : virtual public a{};
class d : public b, public c{};

int main()
{
    d obj;
    cout << obj.x; // error
    return 0;
}