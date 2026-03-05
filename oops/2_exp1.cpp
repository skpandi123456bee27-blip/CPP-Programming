#include<iostream>
using namespace std;
class digit
{
   int num,c;
   int *arr;
   public:
   digit();
   void count();
   void cnv();
   void display();
   ~digit();
};
digit::digit()
{
   cout<<"Enter integer: ";
   cin>>num;
}
void digit::count()
{
   c=0;
   int temp=num;
   while(temp!=0)
   {
      temp=temp/10;
      c++;
   }
   cout<<"Count: "<<c<<endl;
   arr=new int[c];
   cout<<"Memory Created "<<endl;
}
void digit::cnv()
{
   int temp=num,i;
   for(int i=c-1;i>=0;i--)
      {
	 temp =num%10;
	 arr[i]=temp;
	 num=num/10;
      }
}
void digit::display()
{
   int i;
   for(i=0;i<c;i++)
   {
      cout<<arr[i]<<endl;
   }
}
digit::~digit()
{
   delete[] arr;
   cout<<"Free Memory ";
}
int main()
{
   digit i1;
   i1.count();
   i1.cnv();
   i1.display();
   return 0;
}
