#include <iostream>
using namespace std;
#define SIZE 5
int main(){
    cout<<"08 ";
    int q[SIZE], front=0, rear=1;
    int x=40;
    if((rear+1)%SIZE==front) cout<<"Full";
    else{
        rear=(rear+1)%SIZE;
        q[rear]=x;
        cout<<q[rear];
    }
    return 0;
}
