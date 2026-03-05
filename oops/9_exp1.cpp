#include<iostream>
using namespace std;
template< class max, class min >
void maximum( max x,min y)
{
   if(x>y)
   {
      cout<<"Maximum :"<<x<<endl;
   }
   else
   {
      cout<<"Maximum :"<<y<<endl;
   }
}
int main()
{
   maximum(250,121.83);
   maximum(268.11,268.11);
   maximum('f','q');
   return 0;
}
