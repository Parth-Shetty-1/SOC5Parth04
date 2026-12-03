#include <iostream>
using namespace std;

template<class T>
void maximum(T a, T b){
    if(a > b){
        cout<<"Maximum:"<<a<<endl;
        cout<<"Minimum:"<<b<<endl;
    }
    else if(a == b){
        cout<<"Both Are Equal\n";
    }
    else{
        cout<<"Maximum:"<<b<<endl;
        cout<<"Minimum:"<<a<<endl;
    }
}
template<class T>
void swap(T a,T b){
    T temp;
    temp = a;
    a = b;
    b = temp;
    cout<<"First Number:"<<a<<endl;
    cout<<"Second Number:"<<b<<endl;
}

int main(){
    maximum(12,24);
    swap(12,24);
    maximum(12.5,24.5);
    swap(12.5,24.5);
    return 0;
}