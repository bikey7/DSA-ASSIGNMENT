#include <iostream>
using namespace std;
#define SIZE 5
int main(){
    cout<<"12 ";
    int front=0,rear=4;
    if(front==-1) cout<<"Empty ";
    if((rear+1)%SIZE==front) cout<<"Full";
    return 0;
}
