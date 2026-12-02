#include <iostream>
using namespace std;

int main(){
    int a,b;
    cout<<"Enter a and b: ";
    cin>>a>>b;
    int x=a-b;
    
    try{
        if(x!=0){
            cout<<"Result: "<<a/x<<endl;
        }
        else{
            throw x;
        }
    }
    catch(int i){
        cout<<"Exception caught: x = "<<i<<endl;
    }
    cout<<"End"<<endl;
    return 0;
}