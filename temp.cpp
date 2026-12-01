#include <iostream>
template<class T>
T max(T a,T b)
{
	if (a>b)
{
	return a;
}
	else
{
	return b;
}
}
template<class T>
T min(T c,T d)
{
        if(c>d)
{
        return d;
}
        else
{
        return c;
}
}
template<class T>
T swap(T &p,T &q)
{
	p=temp;
        q=p;
	temp=q;
}
int main()
{
	cout<<"MAX VALUE="<<max(4, 5)<<endl;
	cout<<"MIN VALUE="<<min(4, 5)<<endl;
	int p=5,q=10;
        cout << "SWAPPED VALUES = " <<  << " and " << b << endl;
return 0;
}

