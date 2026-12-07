#include <iostream>
#include <vector>
using namespace std;

int main(){
    vector<int>v;
    cout<<"Size = "<<v.size()<<endl;
    for(int i=1;i<=5;i++){
        v.push_back(i*10);
    }
    cout<<"size = "<<v.size()<<endl;
    for(int i=0;i<v.size();i++){
        cout<<v[i]<<endl;
    }
    // cout<<endl;
    v.pop_back();
    cout<<"After pop_back, size = "<<v.size()<<endl;
    cout<<"Front = "<<v.front()<<" Back = "<<v.back();
}