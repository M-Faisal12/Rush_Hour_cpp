#include <iostream>
#include "game_attributes.cpp"
 using namespace std;
 class collision2:protected attributes{
public:
bool detectpassenger(float a,float b,float x,float y)
{
if(sqrt(pow(abs(x-a),2)+pow(abs(y-b),2))<=70)return true;
return false;
}
bool detecter(float a,float b,float x,float y)
{
if(sqrt(pow(abs(x-a),2)+pow(abs(y-b),2))<=5){choice=='T'?Score-=5:Score-=8;return true;}
return false;
}
friend bool checkcars(const Manager& a,const collision2& c);
bool restricter1(float a,float b,float x,float y)const
{
if(sqrt(pow(abs(x-a),2)+pow(abs(y-b),2))<=10){return true;}
return false;
}
bool restricter2(float a,float b,float c,float d,float cax,float cay)
{
if(a==c){
if(b<d)
for(int i=b;i<=d;i++)
{if(sqrt(pow(cax-a,2)+pow(cay-i,2))<=10){return true;}}
if(d<b)
for(int i=d;i<=b;i++)
{if(sqrt(pow(cax-a,2)+pow(cay-i,2))<=10){return true;}}
}
if(b==d)
{
if(a<c)
for(int i=a;i<=c;i++)
{if(sqrt(pow(cax-i,2)+pow(cay-b,2))<=10){return true;}}
if(c<a)
for(int i=c;i<=a;i++)
{if(sqrt(pow(cax-i,2)+pow(cay-b,2))<=10){return true;}}
}
return false;
}

bool restricter3(float a,float b,float c,float d,float cax,float cay)
{
if(a==c){
if(b<d)
for(int i=b;i<=d;i++)
{if(sqrt(pow(cax-a,2)+pow(cay-i,2))<=0){return true;}}
if(d<b)
for(int i=d;i<=b;i++)
{if(sqrt(pow(cax-a,2)+pow(cay-i,2))<=0){return true;}}
}
if(b==d)
{
if(a<c)
for(int i=a;i<=c;i++)
{if(sqrt(pow(cax-i,2)+pow(cay-b,2))<=0){return true;}}
if(c<a)
for(int i=c;i<=a;i++)
{if(sqrt(pow(cax-i,2)+pow(cay-b,2))<=0){return true;}}
}
return false;
}
 };