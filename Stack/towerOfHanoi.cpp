#include <iostream>
using namespace std;
void towerOfHanoi(int n,char source,char aux , char des) 
{
    if(n==0)
    {
        return;
    }
    towerOfHanoi(n-1,source,des,aux);
    cout<<"MOVE DISC "<<n<<" FROM "<<source<<" TO "<<des<<endl;
    towerOfHanoi(n-1,aux,source,des);
}
int main()
{
    int n=3;
    char source = 'S';
    char aux = 'A';
    char des = 'D';
    towerOfHanoi(3,source,aux,des);
}