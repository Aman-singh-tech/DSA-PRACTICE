#include<iostream>
using namespace std;
int cnt=0;
void f(){
    if(cnt==5)
        return ;
        cout<<cnt<<endl;
    cnt++;
    f();
    //cout<<cnt<<endl;
}

main(){
    
    f();
}
