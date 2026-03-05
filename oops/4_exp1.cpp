#include<iostream>
using namespace std;
class ct
{
   public:
      void resist(float b)
      {
	 int a=100;
	 int c=(a/b);
	 cout<<"ct in resistor is:"<<c<<endl;
      }
      void resist(float c,float d)
      {
	 int a=100;
	 float n=(a/c);
	 float m=(a/d);
	 cout<<"ct in resistor r1 & r2 is:"<<n<<" & "<<m<<endl;
      }
      void resist(float p,float q,float r)
      {
	 int a=100;
	 float i1=(a/p);
	 float i2=(a/q);
	 float i3=(a/r);
	 cout<<"the ct in r1,r2 and r3 is:"<<i1<<","<<i2<<" & "<<i3<<endl;
      }
};
int main()
{
   ct c1;
   c1.resist(60);
   c1.resist(50,80);
   c1.resist(70,100,200);
   return 0;
}
