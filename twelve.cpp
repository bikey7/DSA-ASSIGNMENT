#include <iostream>
using namespace std;
#define SIZE 5
int main(){
    cout<<"02 ";
    int q[SIZE], front=-1, rear=-1, x=10;
    if(rear==SIZE-1) cout<<"Full";
    else{
        if(front==-1) front=0;
        q[++rear]=x;
        for(int i=front;i<=rear;i++) cout<<q[i]<<" ";
    }
    return 0;
}
