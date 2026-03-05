#include<iostream>
using namespace std;
class STRING
{
   string temp;
   string a;
   public:
   STRING(string c)
   {
      a=c;
   }
   void operator -(char x)
   {
      temp=a;
      char y=' ';
      for(int i=0;a[i]!='\0';i++)
      {
         if(a[i]==x)
         {
            a[i]=y;
         }
      }
   }
   void display()
   {
      cout<<"before removing:"<<temp<<endl;
      cout<<"after removing:"<<a<<endl;
   }
};
int main()
{
   char ch;
   STRING s("MepcoSchlenk");
   cout<<"enter the letter to be removed:";
   cin>>ch;
   s-ch;
   s.display();
   return 0;
}
