#include<iostream>
using namespace std;
const  int n=7;
template< class s >
class stack
{
   s*x;
   int head;
   public:
   stack()
   {
      head=-1;
      x=new s[n];
   }
   void push(s p)
   {
      if(head<7)
      {
         head++;
         x[head]=p;
      }
      else
      {
         cout<<"stack is overflow";
      }
   }
   void pop()
   {
      if((head>0)&&(head<7))
      {
         cout<<" the top is:"<<x[head]<<endl;
         head--;
      }
      else
      {
         cout<<"stack is empty";
      }
   }
};
int main()
{
   stack <int> q;
   q.push(8);
   q.push(10);
   q.push(22);
   q.pop();
   stack <double> k;
   k.push(8.6);
   k.push(11.2);
   k.pop();
   return 0;
}
