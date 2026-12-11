#include <iostream>
#include <vector>
using namespace std;

int main(){
    int n;
    cin>>n;
    vector<int>v(n);
    for(int i=0;i<n;i++){
        cin>>v[i];
    }
     for(int i=0;i<n;i++){
        cout<<v[i]<<endl;
    }
    int key;
    cout<<"Enter key to search: ";
    cin>>key;
    for(int i=0;i<n;i++){
        if(v[i]==key){
            cout<<"Found at index "<<i;
            break;
        }
    }
    cout<<endl;
}