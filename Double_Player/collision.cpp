#include <iostream>
using namespace std;
class Collision:protected attributes,protected Dimensions
{
public:
bool restricter(float a,float b,float c,float d,float cax,float cay)
{
if(a==c){
if(b<d)
for(int i=b;i<=d;i++)
{if(sqrt(pow(cax-a,2)+pow(cay-i,2))<=15){choice=='T'?Score-=2:Score-=4;return true;}}
if(d<b)
for(int i=d;i<=b;i++)
{if(sqrt(pow(cax-a,2)+pow(cay-i,2))<=15){choice=='T'?Score-=2:Score-=4;return true;}}
}
if(b==d)
{
if(a<c)
for(int i=a;i<=c;i++)
{if(sqrt(pow(cax-i,2)+pow(cay-b,2))<=15){choice=='T'?Score-=2:Score-=4;return true;}}
if(c<a)
for(int i=c;i<=a;i++)
{if(sqrt(pow(cax-i,2)+pow(cay-b,2))<=15){choice=='T'?Score-=2:Score-=4;return true;}}
}
return false;
}
float left(float x,float y)
{
    for(int i=0;i<93;i++)
    {
        if(restricter(array[i][0],array[i][1],array[i][2],array[i][3],x,y)){playCollisionSound();x+=20;}
    }

return x;
}
float right(float x,float y)
{
     for(int i=0;i<93;i++)
    {
        if(restricter(array[i][0],array[i][1],array[i][2],array[i][3],x,y)){playCollisionSound();x-=20;}
    }
		return x;
}
float up(float x,float y)
{
     for(int i=0;i<93;i++)
    {
        if(restricter(array[i][0],array[i][1],array[i][2],array[i][3],x,y)){playCollisionSound();y-=20;}
    }
		return y;
}
float down(float x,float y)
{
     for(int i=0;i<93;i++)
    {
        if(restricter(array[i][0],array[i][1],array[i][2],array[i][3],x,y)){playCollisionSound();y+=20;}
    }
		return y;
}
bool detecttree(float a,float b,float x,float y)
{
if(sqrt(pow(abs(x-a),2)+pow(abs(y-b),2))<=15){choice=='T'?Score-=2:Score-=4;return true;}
return false;
}
float w(float x,float y)
{
Manager n;
int arr[8][2];
n.copy(arr);
for(int i=0;i<8;i++)
{
    if(detecttree(arr[i][0],arr[i][1],x,y)){playCollisionSound();y-=20;}
    else{attributes::v[0]->setfuel(attributes::v[0]->getfuel()-0.05);if(p2){attributes::v[1]->setfuel(attributes::v[1]->getfuel()-0.05);}}
}
return y;
}
float s(float x,float y)
{
Manager n;
int arr[8][2];
n.copy(arr);
for(int i=0;i<8;i++)
{
    if(detecttree(arr[i][0],arr[i][1],x,y)){playCollisionSound();y+=20;}
      else{attributes::v[0]->setfuel(attributes::v[0]->getfuel()-0.05);if(p2){attributes::v[1]->setfuel(attributes::v[1]->getfuel()-0.05);}}
}
return y;
}
float a(float  x,float y)
{
Manager n;
int arr[8][2];
n.copy(arr);
for(int i=0;i<8;i++)
{
    if(detecttree(arr[i][0],arr[i][1],x,y)){playCollisionSound();x+=20;}
      else{attributes::v[0]->setfuel(attributes::v[0]->getfuel()-0.05);if(p2){attributes::v[1]->setfuel(attributes::v[1]->getfuel()-0.05);}}
}
return x;
}
float d(float x,float y)
{
Manager n;
int arr[8][2];
n.copy(arr);
for(int i=0;i<8;i++)
{
    if(detecttree(arr[i][0],arr[i][1],x,y)){playCollisionSound();x-=20;}
      else{attributes::v[0]->setfuel(attributes::v[0]->getfuel()-0.05);if(p2){attributes::v[1]->setfuel(attributes::v[1]->getfuel()-0.05);}}
}
return x;
}
};
