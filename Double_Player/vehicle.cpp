#include <iostream>
using namespace std;
class Passenger
{
protected:
int pxi,pyi,pxf,pyf;
public:
int getpxf(){return pxf;}
int getpyf(){return pyf;}
void setpxf(int a){pxf=a;}
void setpyf(int a){pyf=a;}
	Passenger(int a=0,int b=0,int c=0,int d=0):pxi(a),pyi(b),pxf(c),pyf(d){}
};
class Car;
class Vehicle
{
protected:
 int xI,yI;
float Fuel;
public:
Vehicle(int a,int b){xI=a;yI=b;Fuel=100.0;}
virtual int gettrack(){}
virtual void settrack(int){}
virtual int getxI(){}
virtual void setxI(int){}
virtual int getyI(){}
virtual void setyI(int){}
virtual float getfuel(){}
virtual void setfuel(float){}
virtual bool fueling(int arr[3][2],int x,int y){}
virtual void drawCar(){}        
virtual Passenger* getpassenger(){}
virtual void control(Passenger& other){}
virtual void destroy(){}
};
class Car:public Vehicle{
    Passenger *p;
	int track;
public: 
Car():Vehicle(80,700){this->track=0;}
int gettrack(){return track;}
Passenger* getpassenger(){return p;}
void settrack(int a){track=a;}
static Car* getaccess(){static Car car[2];return car;}
void control(Passenger& other){this->p=new Passenger(other);}
void destroy(){delete p;}
int getxI(){return xI;}
int getyI(){return yI;}
float getfuel(){return Fuel;}
void setxI(int a){xI=a;}
void setyI(int a){yI=a;}
void setfuel(float a){Fuel=a;}
bool fueling(int arr[3][2],int x,int y){
for(int i=0;i<3;i++)
{
if(sqrt(pow(abs(x-arr[i][0]),2)+pow(abs(y-arr[i][1]),2))<=70)return true;
}
return false;
}
void drawCar() {
	DrawRoundRect(xI,yI,20,20,colors[GOLD],0);
	DrawRoundRect(xI+20,yI+13,5,5,colors[WHITE],0);
	DrawRoundRect(xI-5,yI+13,5,5,colors[WHITE],0);
	DrawRoundRect(xI+20,yI-1,5,5,colors[WHITE],0);
	DrawRoundRect(xI-5,yI-1,5,5,colors[WHITE],0);
	glutPostRedisplay();
}
};
class Van:public Vehicle{
    Passenger *p;
	int track;
public: 
Van():Vehicle(80,500){this->track=0;}
int gettrack(){return track;}
Passenger* getcart(){return p;}
void settrack(int a){track=a;}
static Van* getaccess(){static Van van[2];return van;}
void control(Passenger& other){this->p=new Passenger(other);}
void destroy(){delete p;}
int getxI(){return xI;}
int getyI(){return yI;}
float getfuel(){return Fuel;}
void setxI(int a){xI=a;}
void setyI(int a){yI=a;}
void setfuel(float a){Fuel=a;}
bool fueling(int arr[3][2],int x,int y){
for(int i=0;i<3;i++)
{
if(sqrt(pow(abs(x-arr[i][0]),2)+pow(abs(y-arr[i][1]),2))<=70)return true;
}
return false;
}
void drawCar() {
	DrawRoundRect(xI,yI,20,30,colors[STEEL_BLUE],0);
	DrawRoundRect(xI+20,yI+23,5,5,colors[WHITE],0);
	DrawRoundRect(xI-5,yI+23,5,5,colors[WHITE],0);
	DrawRoundRect(xI+20,yI-10,5,5,colors[WHITE],0);
	DrawRoundRect(xI-5,yI-10,5,5,colors[WHITE],0);
	glutPostRedisplay();
}
};

class Hurdles:protected Dimensions,protected collision2{
	int dir;
	int xI;
	int yI;
public:
int getxI(){return xI;}
int getyI(){return yI;}
void hurdleseed()
{
int cp=rand()%3;
if(cp==0)
xI=60+rand()%(120-60+1);
else if(cp==1)
xI=215+rand()%(100);
else
xI=690+rand()%(80);

cp=rand()%4;
if(cp==0)
yI=60+rand()%(55);
else if(cp==1)                                                                        
yI=202+rand()%(90);
else if(cp==2)
yI=482+rand()%(98); 
else
yI=580+rand()%(80);
}
void movecar(int arr[8][2],int ar[5][4])
{
   int dx[4]={0,1,0,-1};
   int dy[4]={1,0,-1,0};
   for(int i=0;i<4;i++) 
   {
	   int p=(dir+i)%4;  
	   int n1=xI+dx[p];
	   int n2=yI+dy[p];
	   bool track=false;
	   for(int j=0;j<4;j++) 
	   {
		   if(restricter3(boundry[j][0],boundry[j][1],boundry[j][2],boundry[j][3],n1,n2)){track=true;break;}
	   }
	   for(int j=0;j<8;j++)
	   {
		   if(restricter1(arr[j][0],arr[i][1],n1,n2)){track=true;break;}
	   }
	   for(int j=0;j<5;j++)
	   {
		   if(restricter1(ar[j][0],ar[j][1],n1,n2)){track=true;break;}
	   }
	   for(int j=0;j<93;j++)
	   {
		   if(restricter2(array[j][0],array[j][1],array[j][2],array[j][3],n1,n2)){track=true;break;}
	   }
	   if(!track) 
	   {
		   xI=n1;
		   yI=n2;
		   dir=p; 
		   break;
	   }
   }
}
void drawCar() {
   DrawRoundRect(xI,yI,20,20,colors[TAN],0);
   DrawRoundRect(xI+20,yI+13,5,5,colors[WHITE],0);
   DrawRoundRect(xI-5,yI+13,5,5,colors[WHITE],0);
   DrawRoundRect(xI+20,yI-1,5,5,colors[WHITE],0);
   DrawRoundRect(xI-5,yI-1,5,5,colors[WHITE],0);
   glutPostRedisplay();
}
};
