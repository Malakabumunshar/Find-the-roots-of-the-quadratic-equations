#include <iostream>
using namespace std;

void getCoeff(string str, int& a, int& b, int& c){
   int n=1,m;
   if(str[0]=='-') 
   {
   while (str[n]!='x')
   {
   a=a*10+(str[n]-48);
   n++;}
   a=-1*a;
   m=n+1;
   if(str[m]=='-'){
   m++;
   while(str[m]!='y'){
  
   b=b*10+(str[m]-48);
   m++;}
   b=-1*b;}
   else
   {m++;
   while(str[m]!='y'){
  
   b=b*10+(str[m]-48);
   m++;}}
   int i=m+2;
   if(str[i]=='-'){
   i++;
   while(i<str.size()){
   c=c*10+(str[i]-48);
   i++;
   }c=-1*c;}
   
   else 
  while(i<str.size()){
   c=c*10+(str[i]-48);
   i++;
   }   }
   
else
{
   n=0;
   while (str[n]!='x')
   {
   
   a=a*10+(str[n]-48);
   n++;}
   m=n+1;
   if(str[m]=='-'){
   m++;
   while(str[m]!='y'){
    
   b=b*10+(str[m]-48);
   m++;
   }b=-1*b;}
   else
   {m++;
   while(str[m]!='y'){
   
   b=b*10+(str[m]-48);
   m++;}}
   int i=m+2;
   if(str[i]=='-'){
   i++;
   while(i<str.size()){
   c=c*10+(str[i]-48);
   i++;
   }c=-1*c;}
   
   else 
   while(i<str.size()){
   c=c*10+(str[i]-48);
   i++;
   }
   }}









void solve(string eq1, string eq2, float& x, float& y){
   int a1=0,b1=0,c1=0,a2=0,b2=0,c2=0;
    getCoeff(eq1,a1,b1,c1);
    getCoeff(eq2,a2,b2,c2);
    x=static_cast<float>(c1*b2-b1*c2)/(a1*b2-b1*a2);
    y=static_cast<float>(c2*a1-a2*c1)/(a1*b2-b1*a2);
    cout<<"x= "<<x<<endl;
    cout<<"y= "<<y<<endl;
}

int main()
{
   string eq1,eq2;
   float x=0.0,y=0.0;
   cout<<"enter the first equation\n";
   getline(cin,eq1);
   while(eq1!="end"){
   cout<<"enter the second equation\n";
   getline(cin,eq2);
   solve(eq1,eq2,x,y);
   cout<<"enter the first equation\n";
   getline(cin,eq1);}
    return 0;
}
