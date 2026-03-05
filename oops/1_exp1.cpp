#include<iostream>
using namespace std;
class car
{
   string brand,model;
   int year,price;
   public:
   car()
   {
      brand="";
      model="";
      year=0;
      price=0;
   }
   ~car()
   {
      cout<<"Destroyed ";
   }
   void getdata()
   {
      cout<<"Enter brand and model name:";
      cin>>brand>>model;
      cout<<"Enter year and price:";
      cin>>year>>price;
   }
   void Display(){
      cout<<brand<<endl<<model<<year<<endl<<price<<endl;
   }
};
int main()
{
   car c1,c2;
   c1.getdata();
   c2.getdata();
   c1.Display();
   c2.Display();
   return 0;
}
