#include <iostream>
#include <string>
using namespace std;

void Myfunction(int &A,int &B)
{
int temp;
temp=A;
A=B;
B=temp;
cout << "after swmp A=" << A << " and B="  << B << endl;
}
int main()
{
 int A;
 cin >> A;
 int B;
 cin >> B;
 cout << "the value of A and B befor swmp is: " << A << "_" << B << endl;
Myfunction(A,B);
cout << "after swmp insid the main A=" << A << " and B=" << B << endl;
}
