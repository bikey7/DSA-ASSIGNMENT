#include <iostream>
using namespace std;
#define SIZE 5
int main(){
    cout<<"11 ";
    int q[SIZE]={10,20,30}, front=0, rear=2;
    int i=front;
    while(true){
        cout<<q[i]<<" ";
        if(i==rear) break;
        i=(i+1)%SIZE;
    }
    return 0;
}
