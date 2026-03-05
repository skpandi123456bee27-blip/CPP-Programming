#include<iostream>
using namespace std;
class stack
{
   int a[2];
   int i,n,head,d;
   public:stack(){ head=-1;d=0;}
   /*void get()
   {
      cout<<"enter element:";
      for(i=0;i<5;i++){
      cin>>a[i];
      }
   }*/
   void push(int l)
   {
      d=l;
      try{
         if(head==1)
            throw 0;
         a[++head]=l;
      }
      catch(int x)
      { cout<<"stack overflow."<<endl;}
   }
   int pop()
   {
      try{
         if(d==0)
            throw 0;
         if(head==-1)
            throw 0.1;
         return a[head--];
      }
      catch(int y)
      { cout<<"stack empty."<<endl;}
      catch(float s)
      { cout<<"stack underflow.";}
   }
   /*void empty()
   {
      try{
         if(d==0)
            throw 0;
      }
      catch(int z)
      { cout<<"stack empty."<<endl;}
   }*/
   /*void rethrow()
   {
      try {
         try{
         throw 0;
      }
      catch(int b)
      { cout<<"stack is not full."<<endl;
         throw 0;
      }
      }
      catch (int l)
      { cout<<"stack is full."<<endl;}
   }*/
};
int main()
{
   stack s;
   //s.get();
 //  s.push(2);
   //s.push(5);
   cout<<s.pop()<<endl;
   cout<<s.pop()<<endl;
   cout<<s.pop()<<endl;
   //s.empty();
   //s.rethrow();
   return 0;
}
