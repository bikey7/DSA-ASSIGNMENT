#include <iostream>
using namespace std;
#define SIZE 5
int main(){
    cout<<"09 ";
    int q[SIZE]={10,20,30}, front=0, rear=2;
    if(front==-1) cout<<"Empty";
    else{
        front=(front+1)%SIZE;
        for(int i=front;i<=rear;i++) cout<<q[i]<<" ";
    }
    return 0;
}
