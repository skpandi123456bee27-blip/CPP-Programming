#include<iostream>
using namespace std;
class Time
{
   int hr,min,sec;
   public:
   Time(int a,int b, int c)
   {
      hr=a;
      min=b;
      sec=c;
   }
   void operator++(int)
   {
      ++sec;
      int x=sec/60;
      if(x>0)
      {
         min=min+x;
         sec=sec%60;
      }
      if(min>=60)
      {
         hr=hr+(min/60);
         min=min%60;
      }
   }
   void operator++()
   {
      sec++;
      int x=sec/60;
      if(x>0)
      {
         min=min+x;
         sec=sec%60;
      }
      if(min>=60)
      {
         hr=hr+(min/60);
         min=min%60;
      }
   }
   void operator--(int)
   {
      --sec;
      int x=sec/60;
      if(x>0)
      {
         min=min+x;
         sec=sec%60;
      }
      if(min>=60)
      {
         hr=hr+(min/60);
         min=min%60;
      }
   }
   void operator--()
   {
      sec--;
      int x=sec/60;
      if(x>0)
      {
         min=min+x;
         sec=sec%60;
      }
      if(min>=60)
      {
         hr=hr+(min/60);
         min=min%60;
      }
   }
   void display()
   {
      cout<<hr<<"hours"<<endl<<min<<"minutes"<<endl<<sec<<"seconds"<<endl;
   }
};
int main()
{
   Time t(3,70,80);
   ++t;
   t.display();
   t++;
   t.display();
   --t;
   t.display();
   t--;
   t.display();
   return 0;
}
