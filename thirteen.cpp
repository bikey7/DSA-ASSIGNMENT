#include <iostream>
using namespace std;
#define SIZE 5
int main(){
    cout<<"03 ";
    int q[SIZE]={10,20,30}, front=0, rear=2;
    if(front>rear) cout<<"Empty";
    else{
        front++;
        for(int i=front;i<=rear;i++) cout<<q[i]<<" ";
    }
    return 0;
}
