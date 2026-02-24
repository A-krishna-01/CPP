//unary operator +,-,++,--
/*
#include<iostream>
using namespace std;
class A
{
	int x;
	int y;
	public:
	A()
	{
	}
	A(int a,int b):x(a),y(b)
	{

	}
	A operator -()
	{
		A res;
		res.x=-x;
		res.y=-y;
		return res;
	}
	void print()
	{
		cout<<"x = "<<x<<" "<<"y = "<<y<<endl;
	}
};
int main()
{
	A obj1(11,22);
	A obj2=-obj1.print();
	obj2.print();
}
*/
// pre increment --
/* 
#include<iostream>
using namespace std;
class A
{
	int x;
	int y;
	public:
	A()
	{
	}
	A(int a,int b):x(a),y(b)
	{
	}
	void operator --()
	{
		--x;
		--y;
	}
	void print()
	{
		cout<<"x = "<<x<<" "<<"y = "<<y<<endl;
	}
};
int main()
{
	A obj1(21,31);
	--obj1;
	cout<<"obj1 data"<<endl;
	obj1.print();
}
*/
// post increment --
#include<iostream>
using namespace std;
class A
{
	int x;
	int y;
	public:
	A()
	{
	}
	A(int a,int b):x(a),y(b)
	{
	}
	A operator --(int)
	{
		A res;
		res.x=x--;
		res.y=y--;
		return res;
	}
	void print()
	{
		cout<<"x = "<<x<<" "<<"y = "<<y<<endl;
	}

};
int main()
{
	A obj1(11,21);
	A obj2=obj1--;
	cout<<"obj1 data"<<endl;
	obj1.print();
	cout<<"objt2 data"<<endl;
	obj2.print();
}
