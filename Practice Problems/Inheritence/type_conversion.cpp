#include <iostream>
using namespace std;

int main(){
    int a = 106;
    double b;
    b = a;
    cout<<"Integers: "<< a<<endl;
    cout<<"Double: "<< b<<endl;
    return 0;
}

class Distance {
    int metres;
    public:
    Distance(int m){
        metres = m;
    }
    void display(){
        cout<<"Distance: "<<metres<<" metres"<<endl;
    }
};

// int main(){
//     int x;
//     cout<<"Enter basic class type:";
//     cin>>x;
//     Distance d(x);
//     d.display();
//     return 0;
// }

class bc{
    int x;
    public:
    void operator = (int a){
        x=a;
    }
    void display(){
        cout<<"Value of class object after int to class conversion = "<<x;
    }
};

// int main()
// {
//     bc ob;
//     ob = 99;
//     ob.display();
//     return 0;
// }