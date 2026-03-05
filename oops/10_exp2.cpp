#include<iostream>
using namespace std;
class average
{
   int avg,n1,n2;
   public:
   average(int x,int y)
   {
      n1=x;
      n2=y;
   }
   void ans1()
   {
      try
      {
         if (n2 ==0)
         {
           throw 0;
         }

         else
         {
            cout<<"Average:"<<(n1+n2)/2<<endl;
            cout<<"Division:"<<n1/n2<<endl;

         }
      }
      catch (int x)
      {
         if (x==0)
         {
            cout<<"Exception: DIVISION BY ZERO"<<endl;
         }
      }
   }
   void ans2()
   {
      try
      {
         if (n1<0 || n2<0)
         {
            throw 1.1;
         }
         else
         {
            cout<<"Addition of two numbers:"<<n1+n2<<endl;
         }
      }

      catch (float x)
      {

            cout<<"Exception: NEGATIVE NUMBER "<<endl;

         throw 5;
      }
   }
};

int main()
{
   average a1(10,0),a2(-5,7),a3(4,2);
   try
   {
      a1.ans1();
      a3.ans2();
      a2.ans1();
   }
   catch (int e)
   {
      cout<<"RETHROWN EXCEPTION"<<endl;
      throw;
   }
   catch(...)
   {
      cout<<"Default Exception"<<endl;
   }

   return 0;
}
