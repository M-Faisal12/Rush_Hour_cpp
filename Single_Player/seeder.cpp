#include <iostream>
#include "util.h"
#include "collision2.cpp"
#include "vehicle.cpp"
#include <cmath>
using namespace std;
class seeder{
int fa[3][2];int ar[8][2];int pas[5][4];
static bool seeded;
static bool treeed;
static bool passeeded;
public:
seeder()
{
	for(int i=0;i<3;i++)
	for(int j=0;j<2;j++)
    fa[i][j]=0;
	for(int i=0;i<8;i++)
	for(int j=0;j<2;j++)
    ar[i][j]=0;
	for(int i=0;i<5;i++)
	for(int j=0;j<4;j++)
    pas[i][j]=0;
}
bool getseeded(){return seeded;}
void setseeded(bool a){seeded=a;}
bool gettreeed(){return treeed;}
void settreeed(bool a){treeed=a;}
bool getpasseeded(){return passeeded;}
void setpasseeded(bool a){passeeded=a;}
void fel(int arr[3][2])
{
for(int i=0;i<3;i++)
for(int j=0;j<2;j++)
arr[i][j]=fa[i][j];
}
void ttree(int arr[8][2])
{
for(int i=0;i<8;i++)
for(int j=0;j<2;j++)
arr[i][j]=ar[i][j];
}
void getpas(int arr[5][4])
{
for(int i=0;i<5;i++)
for(int j=0;j<4;j++)
arr[i][j]=pas[i][j];	
}

void treeseed()
{
for(int i=0;i<7;i++)
{
int track=rand()%3;
if(track==0)
ar[i][0]=60+rand()%(130-60+1);
else if(track==1)
ar[i][0]=230+rand()%(570-230+1);
else
ar[i][0]=690+rand()%(770-690+1);
}
for(int i=0;i<7;i++)
{
int track=rand()%4;
if(track==0)
ar[i][1]=60+rand()%(120-60+1);
else if(track==1)
ar[i][1]=220+rand()%(300-220+1);
else if(track==2)
ar[i][1]=580+rand()%(780-580+1); 
else
ar[i][1]=500+rand()%(580-500+1);
}
int track=rand()%4;
if(track==0){
ar[7][0]=230;ar[7][1]=580;}
else if(track==1){
ar[7][0]=870;ar[7][1]=480;}	
else if(track==2){
ar[7][0]=870;ar[7][1]=300;}	
else{ar[7][0]=230;ar[7][1]=300;}
}
////////////
void passeed()
{
for(int i=0;i<5;i++)
{
int track=rand()%3;
if(track==0)
pas[i][0]=60+rand()%(130-60+1);
else if(track==1)
pas[i][0]=230+rand()%(570-230+1);
else
pas[i][0]=690+rand()%(770-690+1);
}
for(int i=0;i<5;i++)
{
int track=rand()%3;
if(track==0)
pas[i][2]=60+rand()%(130-60+1);
else if(track==1)
pas[i][2]=230+rand()%(570-230+1);
else
pas[i][2]=690+rand()%(770-690+1);
}
for(int i=0;i<5;i++)
{
int track=rand()%4;
if(track==0)
pas[i][1]=60+rand()%(120-60+1);
else if(track==1)
pas[i][1]=220+rand()%(300-220+1);
else if(track==2)
pas[i][1]=580+rand()%(780-580+1); 
else
pas[i][1]=500+rand()%(580-500+1);
}
for(int i=0;i<5;i++)
{
int track=rand()%4;
if(track==0)
pas[i][3]=60+rand()%(120-60+1);
else if(track==1)
pas[i][3]=220+rand()%(300-220+1);
else if(track==2)
pas[i][3]=580+rand()%(780-580+1); 
else
pas[i][3]=500+rand()%(580-500+1);
}
}

void seed(){
	////////////////
for(int i=0;i<3;i++)
{
   int r1=rand()%3;
	if(r1==0)
 fa[i][0]=130+rand()%101;
    else if(r1==1)
 fa[i][0]=770+rand()%101;
    else
 fa[i][0]=570+rand()%121;
}
for(int i=0;i<3;i++)
{
	int r1=rand()%3;
	if(r1==0)
 fa[i][1]=120+rand()%101;
    else if(r1==1)
 fa[i][1]=300+rand()%201;
    else
 fa[i][1]=580+rand()%131;
}
}
 bool checker()
 {
	for(int j=0;j<3;j++)
	for(int i=0;i<3;i++)
	{
		if(i!=j&&(abs(fa[j][0]-fa[i][0])<=100)&&(abs(fa[j][1]-fa[i][1])<=100))return false;
	}
	return true;
}
 bool checker2()
 {
	for(int j=0;j<8;j++)
	for(int i=0;i<8;i++)
	{
		if(i!=j&&(abs(ar[j][0]-ar[i][0])<=100)&&(abs(ar[j][1]-ar[i][1])<=100))return false;
	}
	return true;
}
 bool checker3()
 {
	for(int j=0;j<5;j++)
	for(int i=0;i<5;i++)
	{
		if(i!=j&&(abs(pas[j][0]-pas[i][0])<=100)&&(abs(pas[j][1]-pas[i][1])<=100)&&(abs(pas[j][0]-pas[i][2])<=100)&&(abs(pas[j][1]-pas[i][3])<=100))return false;
	}
	return true;
}
};
bool seeder::seeded=false;
bool seeder::treeed=false;
bool seeder::passeeded=false;
