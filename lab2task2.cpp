#include <iostream>
using namespace std;
int main()
{
int a, *pa;
pa = &a;
pa = pa * 2;
cout<<"pa = pa * 2 --> pa = "<<pa<<endl<<endl;
}
