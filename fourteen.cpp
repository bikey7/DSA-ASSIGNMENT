#include <iostream>
using namespace std;
int main(){
    cout<<"04 ";
    int q[]={10,20,30}, front=0, rear=2;
    if(front==-1 || front>rear) cout<<"Empty";
    else cout<<q[front];
    return 0;
}
