#include <iostream>
#include "util.h"
#include "seeder.cpp"
using namespace std;
bool f=false;
bool show=false;
class Carshurdle{
public:
Hurdles h[12];
};
class Manager: protected attributes
{
	seeder* s;
	Carshurdle* t;
	collision2* c;
	Vehicle* v1;
	static int arr1[3][2];
	static int arr[8][2];
	static int animation;
    static int pas[5][4];
public:
static int hurdlecars[12][2];
static bool checker2[5];
static bool pascheck[5];
static bool dropedpas[5];
static bool havepas;
friend bool checkcars(const Manager& a,const collision2& c);
Manager()
{
	s=new seeder;
	c=new collision2;
	t=new Carshurdle;
}
static Manager& getmanager(){static Manager man;return man;}
static void givefuel(int arrrr[3][2]){for(int i=0;i<3;i++)for(int j=0;j<2;j++)arrrr[i][j]=arr1[i][j];}
~Manager(){delete s;delete c;}
static void copy(int arp[8][2])
{
	for(int i=0;i<8;i++)
	for(int j=0;j<2;j++)
    arp[i][j]=arr[i][j];
}
void fuell()
{
if(!s->getseeded()) 
{
do 
{
    s->seed();
} while (!s->checker());
s->setseeded(true);
}
show=true;
	if(s->getseeded()){s->fel(arr1);}
}
void tree()
{
if(!s->gettreeed()) 
{
do 
{
 s->treeseed();
} while (!s->checker2());
s->settreeed(true);
}
show=true;
	if(s->gettreeed()){s->ttree(arr);}
}
void passengerdimensions()
{
if(!s->getpasseeded()) 
{
do 
{
 s->passeed();
} while (!s->checker3());
s->setpasseeded(true);
}
show=true;
	if(s->getpasseeded()){s->getpas(pas);}
}
void passengercheck()
{
	if(attributes::attributes::v[0]!=nullptr)
	for(int i=0;i<passengers;i++)
	{
		if(attributes::v[0]->gettrack()==0)
		if(c->detectpassenger(pas[i][0],pas[i][1],attributes::v[0]->getxI(),attributes::v[0]->getyI()))
		{
			Passenger p(pas[i][0],pas[i][1],pas[i][2],pas[i][3]);
			attributes::v[0]->control(p);
			havepas=true;
			dropedpas[i]=true;
			pascheck[i]=false;   
			checker2[i]=true;
			playPassengerPickup();
			break;
		}
	}
	if(p2)
	{
		if(attributes::attributes::v[1]!=nullptr)
		for(int i=0;i<passengers;i++)
		{
			if(attributes::v[1]->gettrack()==0)
			if(c->detectpassenger(pas[i][0],pas[i][1],attributes::v[1]->getxI(),attributes::v[1]->getyI()))
			{
				Passenger p(pas[i][0],pas[i][1],pas[i][2],pas[i][3]);
				attributes::v[1]->control(p);
				havepas=true;
				dropedpas[i]=true;
				pascheck[i]=false;   
				checker2[i]=true;
				playPassengerPickup();
				break;
			}
		}
	}
}
void passengercheck2()
{
	if(havepas&&attributes::attributes::v[0]!=nullptr)
	if(c->detectpassenger(attributes::v[0]->getpassenger()->getpxf(),attributes::v[0]->getpassenger()->getpyf(),attributes::v[0]->getxI(),attributes::v[0]->getyI()))
	{
     for(int i=0;i<passengers;i++)
	 {
		if(checker2[i])
		{
			attributes::v[0]->settrack(0);
			havepas=false;
			checker2[i]=false;
			attributes::v[0]->destroy();
			Score+=10;
			Money+=abs(pas[i][0]-pas[i][2])/2;
			hurdles+=1;
			newly=true;
			dropedpas[i]=false;
			playPassengerPickup();
			break;
		}
	 }
	}
	if(p2)
	{
	if(havepas&&attributes::attributes::v[1]!=nullptr)
	if(c->detectpassenger(attributes::v[1]->getpassenger()->getpxf(),attributes::v[1]->getpassenger()->getpyf(),attributes::v[1]->getxI(),attributes::v[1]->getyI()))
	{
     for(int i=0;i<passengers;i++)
	 {
		if(checker2[i])
		{
			attributes::v[1]->settrack(0);
			havepas=false;
			checker2[i]=false;
			attributes::v[1]->destroy();
			Score+=10;
			Money+=abs(pas[i][0]-pas[i][2])/2;
			hurdles+=1;
			newly=true;
			dropedpas[i]=false;
			playPassengerPickup();
			break;
		}
	 }
	}
	}
}
void cartcheck()
{
	if(havepas&&attributes::attributes::v[0]!=nullptr)
	for(int j=0;j<passengers;j++)
	if(c->detectpassenger(pas[j][2],pas[j][3],attributes::v[0]->getxI(),attributes::v[0]->getyI()))
	{
		for(int i=0;i<passengers;i++)
		{
		   if(checker2[i])
		   {
			   attributes::v[0]->settrack(0);
			   havepas=false;
			   checker2[i]=false;
			   attributes::v[0]->destroy();
			   Score+=20;
			   Money+=abs(pas[i][0]-pas[i][2])/2;
			   hurdles+=1;
			   newly=true;
			   dropedpas[i]=false;
			   playBoxSound();
			   break;
		   }
		}
	}
	if(p2)
	{
		if(havepas&&attributes::attributes::v[1]!=nullptr)
	for(int j=0;j<passengers;j++)
	if(c->detectpassenger(pas[j][2],pas[j][3],attributes::v[1]->getxI(),attributes::v[1]->getyI()))
	{
		for(int i=0;i<passengers;i++)
		{
		   if(checker2[i])
		   {
			   attributes::v[1]->settrack(0);
			   havepas=false;
			   checker2[i]=false;
			   attributes::v[1]->destroy();
			   Score+=20;
			   Money+=abs(pas[i][0]-pas[i][2])/2;
			   hurdles+=1;
			   newly=true;
			   dropedpas[i]=false;
			   playBoxSound();
			   break;
		   }
		}
	}
	}
}
void status()
{
glClearColor(0,0,0.0,0);
glClear (GL_COLOR_BUFFER_BIT); 
if(!assigned&&attributes::v[0]!=nullptr){
seedpoints();assigned=true;}

if(choice=='T'||choice=='t')
{
for(int i=0;i<passengers;i++)
{
	if(pascheck[i]){DrawCircle(pas[i][0]+4,pas[i][1]+25,5,colors[BROWN]);
	DrawRoundRect(pas[i][0],pas[i][1],7,15,colors[WHITE],20);}
    
}
}
if(choice=='V')
{
	for(int i=0;i<passengers;i++)
	{
		if(pascheck[i]){
		DrawRoundRect(pas[i][0],pas[i][1],20,20,colors[WHITE],0);}
		
	}
}
if(attributes::attributes::v[0]!=nullptr)
{
for(int i=0;i<passengers;i++)
{
	if(c->detecter(pas[i][0],pas[i][1],attributes::v[0]->getxI(),attributes::v[0]->getyI())){pascheck[i]=false;playScream();break;}
}
}
if(p2)
{
	if(attributes::attributes::v[1]!=nullptr)
{
for(int i=0;i<passengers;i++)
{
	if(c->detecter(pas[i][0],pas[i][1],attributes::v[1]->getxI(),attributes::v[1]->getyI())){pascheck[i]=false;playScream();break;}
}
}
}
passengerdimensions();
for(int i=0;i<passengers;i++)
{
	if(dropedpas[i])
	DrawSquare(pas[i][2],pas[i][3],30,colors[CADET_BLUE]); 
}
tree();
for(int i=0;i<8;i++)
{
	DrawCircle(arr[i][0]+5,arr[i][1]+35,18,colors[DARK_OLIVE_GREEN]);
	DrawRoundRect(arr[i][0],arr[i][1],10,15,colors[FIREBRICK],20);
}

attributes::v[0]->drawCar();
if(p2)
{attributes::v[1]->drawCar();}
for(int i=0;i<hurdles;i++)
{   
	if(newly){
		t->h[hurdles-1].hurdleseed();
		newly=false;
	}
	hurdlecars[i][0]=t->h[i].getxI();
	hurdlecars[i][1]=t->h[i].getyI();
	if(!hurdle)
	{for(int j=0;j<hurdles;j++)
    {
      t->h[j].hurdleseed();
    }hurdle=true;}
t->h[i].movecar(arr,pas);
t->h[i].drawCar();
}


 if(attributes::v[0]->getfuel()<40||attributes::v[1]->getfuel()<40)
 {playFuelSound();}

	DrawLine(60,50,60,780,1,colors[MISTY_ROSE]);
	DrawLine(60,50,940,50,1,colors[MISTY_ROSE]);
	DrawLine(940,50,940,780,1,colors[MISTY_ROSE]);
	DrawLine(60,780,940,780,1,colors[MISTY_ROSE]);

	DrawLine(130,120,130,220,5,colors[MISTY_ROSE]);
	DrawLine(130,120,230,120,5,colors[MISTY_ROSE]);
	DrawLine(230,120,230,170,5,colors[MISTY_ROSE]);
	DrawLine(230,170,180,170,5,colors[MISTY_ROSE]);
	DrawLine(180,170,180,220,5,colors[MISTY_ROSE]);
	DrawLine(180,220,130,220,5,colors[MISTY_ROSE]);

	DrawLine(130,300,130,500,5,colors[MISTY_ROSE]);
	DrawLine(130,500,230,500,5,colors[MISTY_ROSE]);
	DrawLine(230,500,230,300,5,colors[MISTY_ROSE]);
	DrawLine(230,300,130,300,5,colors[MISTY_ROSE]);

	DrawLine(130,580,130,710,5,colors[MISTY_ROSE]);
	DrawLine(130,710,230,710,5,colors[MISTY_ROSE]);
	DrawLine(230,710,230,660,5,colors[MISTY_ROSE]);
	DrawLine(230,660,180,660,5,colors[MISTY_ROSE]);
	DrawLine(180,660,180,580,5,colors[MISTY_ROSE]);
	DrawLine(180,580,130,580,5,colors[MISTY_ROSE]);

	DrawLine(770,300,770,500,5,colors[MISTY_ROSE]);
	DrawLine(770,500,870,500,5,colors[MISTY_ROSE]);
	DrawLine(870,500,870,300,5,colors[MISTY_ROSE]);
	DrawLine(870,300,770,300,5,colors[MISTY_ROSE]);

	DrawLine(870,580,870,710,5,colors[MISTY_ROSE]);
	DrawLine(870,710,770,710,5,colors[MISTY_ROSE]);
	DrawLine(770,710,770,660,5,colors[MISTY_ROSE]);
	DrawLine(770,660,820,660,5,colors[MISTY_ROSE]);
	DrawLine(820,660,820,580,5,colors[MISTY_ROSE]);
	DrawLine(820,580,870,580,5,colors[MISTY_ROSE]);

	DrawLine(870,120,870,220,5,colors[MISTY_ROSE]);
	DrawLine(870,120,770,120,5,colors[MISTY_ROSE]);
	DrawLine(770,120,770,170,5,colors[MISTY_ROSE]);
	DrawLine(770,170,820,170,5,colors[MISTY_ROSE]);
	DrawLine(820,170,820,220,5,colors[MISTY_ROSE]);
	DrawLine(820,220,870,220,5,colors[MISTY_ROSE]);

	DrawLine(330,710,450,710,5,colors[MISTY_ROSE]);
	DrawLine(450,710,450,660,5,colors[MISTY_ROSE]);
	DrawLine(450,660,330,660,5,colors[MISTY_ROSE]);
	DrawLine(330,660,330,710,5,colors[MISTY_ROSE]);

	DrawLine(570,710,690,710,5,colors[MISTY_ROSE]);
	DrawLine(690,710,690,660,5,colors[MISTY_ROSE]);
	DrawLine(690,660,570,660,5,colors[MISTY_ROSE]);
	DrawLine(570,660,570,710,5,colors[MISTY_ROSE]);

	DrawLine(330,120,450,120,5,colors[MISTY_ROSE]);
    DrawLine(450,120,450,170,5,colors[MISTY_ROSE]);
    DrawLine(450,170,330,170,5,colors[MISTY_ROSE]);
    DrawLine(330,170,330,120,5,colors[MISTY_ROSE]);

    DrawLine(570,120,690,120,5,colors[MISTY_ROSE]);
    DrawLine(690,120,690,170,5,colors[MISTY_ROSE]);
    DrawLine(690,170,570,170,5,colors[MISTY_ROSE]);
    DrawLine(570,170,570,120,5,colors[MISTY_ROSE]);
/////
    DrawLine(330,250,420,250,1,colors[MISTY_ROSE]);
    DrawLine(420,250,420,310,1,colors[MISTY_ROSE]);
    DrawLine(420,310,330,310,1,colors[MISTY_ROSE]);
    DrawLine(330,310,330,250,1,colors[MISTY_ROSE]);

    DrawLine(330,380,420,380,1,colors[MISTY_ROSE]);
    DrawLine(420,380,420,440,1,colors[MISTY_ROSE]);
    DrawLine(420,440,330,440,1,colors[MISTY_ROSE]);
    DrawLine(330,440,330,380,1,colors[MISTY_ROSE]);

    DrawLine(330,520,420,520,1,colors[MISTY_ROSE]);
    DrawLine(420,520,420,580,1,colors[MISTY_ROSE]);
    DrawLine(420,580,330,580,1,colors[MISTY_ROSE]);
    DrawLine(330,580,330,520,1,colors[MISTY_ROSE]);
    
    DrawLine(630,250,690,250,1,colors[MISTY_ROSE]);
    DrawLine(690,250,690,310,1,colors[MISTY_ROSE]);
    DrawLine(690,310,630,310,1,colors[MISTY_ROSE]);
    DrawLine(630,310,630,250,1,colors[MISTY_ROSE]);

    DrawLine(630,380,690,380,1,colors[MISTY_ROSE]);
    DrawLine(690,380,690,440,1,colors[MISTY_ROSE]);
    DrawLine(690,440,630,440,1,colors[MISTY_ROSE]);
    DrawLine(630,440,630,380,1,colors[MISTY_ROSE]);

    DrawLine(630,520,690,520,1,colors[MISTY_ROSE]);
    DrawLine(690,520,690,580,1,colors[MISTY_ROSE]);
    DrawLine(690,580,630,580,1,colors[MISTY_ROSE]);
    DrawLine(630,580,630,520,1,colors[MISTY_ROSE]);
    
    DrawLine(500,250,560,250,1,colors[MISTY_ROSE]);
    DrawLine(560,250,560,310,1,colors[MISTY_ROSE]);
    DrawLine(560,310,500,310,1,colors[MISTY_ROSE]);
    DrawLine(500,310,500,250,1,colors[MISTY_ROSE]);

    DrawLine(500,380,560,380,1,colors[MISTY_ROSE]);
    DrawLine(560,380,560,440,1,colors[MISTY_ROSE]);
    DrawLine(560,440,500,440,1,colors[MISTY_ROSE]);
    DrawLine(500,440,500,380,1,colors[MISTY_ROSE]);

    DrawLine(500,520,560,520,1,colors[MISTY_ROSE]);
    DrawLine(560,520,560,580,1,colors[MISTY_ROSE]);
    DrawLine(560,580,500,580,1,colors[MISTY_ROSE]);
    DrawLine(500,580,500,520,1,colors[MISTY_ROSE]);

	DrawTriangle( 0, 97 , 50, 97 , 25 , 145, colors[BURLY_WOOD] ); //House
	DrawRoundRect(7,40,40,60,colors[FIREBRICK],15);
	
	DrawRoundRect(887,10,13,40,colors[FIREBRICK],15);// Treeee
	DrawRoundRect(860,40,60,60,colors[DARK_OLIVE_GREEN],30);
	
	DrawRoundRect(967,10,13,40,colors[FIREBRICK],15);// Treeee
	DrawRoundRect(945,40,60,60,colors[DARK_OLIVE_GREEN],30);
	
	DrawRoundRect(967,120,13,40,colors[FIREBRICK],15);// Treeee
	DrawRoundRect(945,145,60,60,colors[DARK_OLIVE_GREEN],30);
	
	DrawRoundRect(967,220,13,40,colors[FIREBRICK],15);// Treeee
	DrawRoundRect(945,250,60,60,colors[DARK_OLIVE_GREEN],30);
	
	DrawRoundRect(967,330,13,40,colors[FIREBRICK],15);// Treeee
	DrawRoundRect(945,365,60,60,colors[DARK_OLIVE_GREEN],30);
	
	DrawRoundRect(967,440,13,40,colors[FIREBRICK],15);// Treeee
	DrawRoundRect(945,465,60,60,colors[DARK_OLIVE_GREEN],30);
	
	DrawRoundRect(967,550,13,40,colors[FIREBRICK],15);// Treeee
	DrawRoundRect(945,575,60,60,colors[DARK_OLIVE_GREEN],30);
	
	DrawRoundRect(967,650,13,40,colors[FIREBRICK],15);// Treeee
	DrawRoundRect(945,675,60,60,colors[DARK_OLIVE_GREEN],30);
	
	DrawRoundRect(967,765,13,40,colors[FIREBRICK],15);// Treeee
	DrawRoundRect(945,785,60,60,colors[DARK_OLIVE_GREEN],30);
	
	DrawRoundRect(25,170,13,40,colors[FIREBRICK],15);// Treeee
	DrawRoundRect(5,200,60,60,colors[DARK_OLIVE_GREEN],30);
	
	DrawRoundRect(25,280,13,40,colors[FIREBRICK],15);// Treeee
	DrawRoundRect(5,305,60,60,colors[DARK_OLIVE_GREEN],30);
	
	DrawRoundRect(25,385,13,40,colors[FIREBRICK],15);// Treeee
	DrawRoundRect(5,405,60,60,colors[DARK_OLIVE_GREEN],30);
	
	DrawRoundRect(25,475,13,40,colors[FIREBRICK],15);// Treeee
	DrawRoundRect(5,495,60,60,colors[DARK_OLIVE_GREEN],30);
	
	DrawRoundRect(25,575,13,40,colors[FIREBRICK],15);// Treeee
	DrawRoundRect(5,595,60,60,colors[DARK_OLIVE_GREEN],30);
	
	DrawRoundRect(25,675,13,40,colors[FIREBRICK],15);// Treeee
	DrawRoundRect(5,695,60,60,colors[DARK_OLIVE_GREEN],30);
	//DrawRoundRect(100,140,50,100,colors[DARK_OLIVE_GREEN],30);
	fuell();
    for(int i=0;i<fuelstations;i++)
	{
		DrawRoundRect(arr1[i][0],arr1[i][1],30,50,colors[RED],10);
	}

        DrawString( 50, 800, "Score ="+to_string(Score), colors[MISTY_ROSE]);
        DrawString( 250, 800, "Time = "+to_string(seconds), colors[MISTY_ROSE]);
        DrawString( 450, 800, "Money = "+to_string(int(Money)), colors[MISTY_ROSE]);
        DrawString( 650, 800, "Fuel = "+to_string(int(attributes::v[0]!=nullptr?attributes::v[0]->getfuel():0)), colors[MISTY_ROSE]);
		if(p2)
        DrawString( 550, 800, "Fuel = "+to_string(int(attributes::v[1]!=nullptr?attributes::v[1]->getfuel():0)), colors[MISTY_ROSE]);
		
	glutSwapBuffers(); 
}
void end()
{
glClearColor(0,0,0.0,0);
glClear (GL_COLOR_BUFFER_BIT);

	DrawSquare(300, 400, 20, colors[RED]);
	DrawSquare(300, 420, 20, colors[RED]);
	DrawSquare(300, 440, 20, colors[RED]);
	DrawSquare(300, 460, 20, colors[RED]);
	DrawSquare(300, 480, 20, colors[RED]);
	DrawSquare(300, 500, 20, colors[RED]);
	DrawSquare(320, 500, 20, colors[RED]);
	DrawSquare(340, 500, 20, colors[RED]);
	DrawSquare(360, 500, 20, colors[RED]);
	DrawSquare(320, 400, 20, colors[RED]);
	DrawSquare(340, 400, 20, colors[RED]);
	DrawSquare(360, 400, 20, colors[RED]);
	DrawSquare(320, 450, 20, colors[RED]);
	DrawSquare(340, 450, 20, colors[RED]);
	DrawSquare(360, 450, 20, colors[RED]);
	DrawSquare(420, 400, 20, colors[RED]);
	DrawSquare(420, 420, 20, colors[RED]);
	DrawSquare(420, 440, 20, colors[RED]);
	DrawSquare(420, 460, 20, colors[RED]);
	DrawSquare(440, 460, 20, colors[RED]);
	DrawSquare(460, 460, 20, colors[RED]);
	DrawSquare(460, 440, 20, colors[RED]);
	DrawSquare(460, 420, 20, colors[RED]);
	DrawSquare(460, 400, 20, colors[RED]);
	DrawSquare(400, 460, 20, colors[RED]);
	DrawSquare(500, 400, 20, colors[RED]);
	DrawSquare(520, 400, 20, colors[RED]);
	DrawSquare(540, 400, 20, colors[RED]);
	DrawSquare(540, 420, 20, colors[RED]);
	DrawSquare(540, 440, 20, colors[RED]);
	DrawSquare(540, 460, 20, colors[RED]);
	DrawSquare(540, 480, 20, colors[RED]);
	DrawSquare(540, 500, 20, colors[RED]);
	DrawSquare(500, 420, 20, colors[RED]);
	DrawSquare(500, 440, 20, colors[RED]);
	DrawSquare(500, 460, 20, colors[RED]);
	DrawSquare(520, 460, 20, colors[RED]);
	DrawSquare(540, 460, 20, colors[RED]);
	glutSwapBuffers(); 
}
void Menu()
{
glClearColor(0,0,0.0,0);
glClear (GL_COLOR_BUFFER_BIT); 

DrawLine(300,520,390,520,5,colors[MISTY_ROSE]);
DrawLine(300,520,300,420,5,colors[MISTY_ROSE]);
DrawLine(300,420,390,420,5,colors[MISTY_ROSE]);

DrawLine(410,520,410,420,5,colors[MISTY_ROSE]);
DrawLine(410,460,440,460,5,colors[MISTY_ROSE]);
DrawLine(440,460,440,420,5,colors[MISTY_ROSE]);

DrawCircle(470,440,20,colors[RED]);
DrawCircle(520,440,20,colors[DARK_OLIVE_GREEN]);

DrawLine(560,460,600,460,5,colors[MISTY_ROSE]);
DrawLine(560,460,560,440,5,colors[MISTY_ROSE]);
DrawLine(560,440,600,440,5,colors[MISTY_ROSE]);
DrawLine(600,440,600,420,5,colors[MISTY_ROSE]);
DrawLine(600,420,560,420,5,colors[MISTY_ROSE]);

DrawLine(620,440,650,440,5,colors[MISTY_ROSE]);
DrawLine(650,440,650,460,5,colors[MISTY_ROSE]);
DrawLine(650,460,620,460,5,colors[MISTY_ROSE]);
DrawLine(620,460,620,420,5,colors[MISTY_ROSE]);
DrawLine(620,420,650,420,5,colors[MISTY_ROSE]);

DrawLine(380,400,380,340,5,colors[MISTY_ROSE]);
DrawLine(350,400,410,400,5,colors[MISTY_ROSE]);

DrawCircle(470,370,35,colors[BROWN]);
DrawLine(520,400,520,340,5,colors[MISTY_ROSE]);
DrawLine(520,400,540,400,5,colors[MISTY_ROSE]);
DrawLine(540,400,540,370,5,colors[MISTY_ROSE]);
DrawLine(540,370,520,370,5,colors[MISTY_ROSE]);
DrawLine(520,370,540,340,5,colors[MISTY_ROSE]);


DrawLine(600,400,625,340,5,colors[MISTY_ROSE]);
DrawLine(625,340,650,400,5,colors[MISTY_ROSE]);
// DrawLine(620,340,670,340,5,colors[MISTY_ROSE]);
// DrawLine(670,400,670,340,5,colors[MISTY_ROSE]);

glutSwapBuffers(); 
}
void Start()
{
glClearColor(0,0,0.0,0);
glClear (GL_COLOR_BUFFER_BIT); 
	DrawSquare(340, 500, 20, colors[RED]);
	DrawSquare(320, 500, 20, colors[RED]);
	DrawSquare(300, 500, 20, colors[RED]);
	DrawSquare(300, 480, 20, colors[RED]);
	DrawSquare(300, 460, 20, colors[RED]);
	DrawSquare(300, 440, 20, colors[RED]);
	DrawSquare(320, 440, 20, colors[RED]);
	DrawSquare(340, 440, 20, colors[RED]);
	DrawSquare(340, 420, 20, colors[RED]);
	DrawSquare(340, 400, 20, colors[RED]);
	DrawSquare(320, 400, 20, colors[RED]);
	DrawSquare(300, 400, 20, colors[RED]);
	DrawSquare(400, 400, 20, colors[RED]);
	DrawSquare(400, 420, 20, colors[RED]);
	DrawSquare(400, 440, 20, colors[RED]);
	DrawSquare(400, 460, 20, colors[RED]);
	DrawSquare(400, 480, 20, colors[RED]);
	DrawSquare(400, 500, 20, colors[RED]);
	DrawSquare(420, 400, 20, colors[RED]);
	DrawSquare(420, 460, 20, colors[RED]);
	DrawSquare(380, 460, 20, colors[RED]);
	DrawSquare(460, 400, 20, colors[RED]);
	DrawSquare(480, 400, 20, colors[RED]);
	DrawSquare(500, 400, 20, colors[RED]);
	DrawSquare(520, 400, 20, colors[RED]);
	DrawSquare(500, 420, 20, colors[RED]);
	DrawSquare(500, 440, 20, colors[RED]);
	DrawSquare(500, 460, 20, colors[RED]);
	DrawSquare(480, 460, 20, colors[RED]);
	DrawSquare(460, 460, 20, colors[RED]);
	DrawSquare(460, 440, 20, colors[RED]);
	DrawSquare(460, 420, 20, colors[RED]);
	DrawSquare(460, 400, 20, colors[RED]);
	DrawSquare(560, 400, 20, colors[RED]);
	DrawSquare(560, 420, 20, colors[RED]);
	DrawSquare(560, 440, 20, colors[RED]);
	DrawSquare(540, 460, 20, colors[RED]);
	DrawSquare(540, 440, 20, colors[RED]);
	DrawSquare(580, 440, 20, colors[RED]);
	DrawSquare(580, 460, 20, colors[RED]);
	DrawSquare(640, 400, 20, colors[RED]);
	DrawSquare(660, 400, 20, colors[RED]);
	DrawSquare(640, 420, 20, colors[RED]);
	DrawSquare(640, 440, 20, colors[RED]);
	DrawSquare(640, 460, 20, colors[RED]);
	DrawSquare(640, 480, 20, colors[RED]);
	DrawSquare(640, 500, 20, colors[RED]);
	DrawSquare(660, 460, 20, colors[RED]);
	DrawSquare(620, 460, 20, colors[RED]);
	glutSwapBuffers(); 
}
};
int Manager::arr1[3][2]={};
int Manager::arr[8][2]={};
int Manager::pas[5][4]={};
int Manager::hurdlecars[12][2]={};
bool Manager::pascheck[5]={true,true,true,true,true};
bool Manager::havepas=false;
int Manager::animation=8;
bool Manager::dropedpas[5]={false,false,false,false,false};
bool Manager::checker2[5]={false,false,false,false,false};
// seeder Manager::s; 
