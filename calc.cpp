#include <iostream>
using namespace std;
template <class T>
class Calculator
{
T a,b;
public:
void Accept()
{
	cout<<"Enter a:";
	cin>>a;
	cout<<"Enter b:";
        cin>>b;
}
T addme()
{
 return a+b;
}
T maxme()
{
 if(a>b)
{
	return a;
}
else
{
	return b;
}
}
};
int main()
 {
    Calculator <int> c1;
    c1.Accept();
    cout << "Sum: " << c1.addme() << endl;
    cout << "Max: " << c1.maxme() << endl;

    Calculator <float> c2;
    c2.Accept();
    cout << "Sum: " << c2.addme() << endl;
    cout << "Max: " << c2.maxme() << endl;
    return 0;
}

