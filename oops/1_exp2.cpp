#include<iostream>
#include<string>
using namespace std;
class library
{
   private:
      string title;
      int access,price,copies;
   public:
      library()
   {
      title="";
      access=0;
      price=0;
      copies=0;
   }
     
   void getdata()
   {
      cout<<"Enter the title:"<<endl;
      cin>>title;
      cout<<"Enter the Access number:"<<endl;
      cin>>access;
      cout<<"Enter the Price and Number of Copies:"<<endl;
      cin>>price>>copies;
   }
   int getprice()
   {
      return price;
   }
   int getcopy()
   {
      return copies;
   }
   ~library()
   {
      cout<<"\nData Destroyed"<<endl;
   }
};
int main()
{
   int p,q,total;
   library c1,c2;
   c1.getdata();
   c2.getdata();
   int a=c1.getprice();
   int b=c1.getcopy();
   p=a*b;
   int x=c2.getprice();
   int y=c2.getcopy();
   q=x*y;
   total=p+q;
   cout<<"Total Amount is "<<total;
}
