
#include<iostream> 
#include<cmath> 
using namespace std ;
int main()
{
   int n,t,x;
   cin>>x;
   while(x--)
   {
    t=0;
    cin>>n;
    for(int i=1;i<=sqrt(n);i++)
    {
     if(n%i==0)
     {
         if(n==i*i) t++;
         else t+=2;
     }
    }
   cout<< t<<endl;
   }
  
}
/*#include<iostream> 
using namespace std ;
int main()
{
    int n,m,x,y,z;
    cin>>n>>m;
    x=n+m;
    y=n*m;
    z=n-m;
    cout<<n<<" + "<<m<<" = "<<x<<endl<<n<<" * "<<m<<" = "<<y<<endl<<n<<" - "<<m<<" = "<<z<<endl;
   
}*/