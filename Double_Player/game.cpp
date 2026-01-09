//============================================================================
// Name        : .cpp
// Author      : Dr. Sibt Ul Hussain
// Version     :
// Copyright   : (c) Reserved
// Description : Basic 2D game...
//============================================================================
#ifndef RushHour_CPP_
#define RushHour_CPP_
#include <iostream>
#include "manager.cpp"
#include "collision.cpp"
#include <ctime>
#include<string>
#include <fstream>
using namespace std;
bool first=false;
bool written=false;
bool second=false;
bool ed=false;
bool forth=true;
bool zero=false;
bool showLeaderboard=false;
bool enteringName=false;
void SetCanvasSize(int width, int height) {
	glMatrixMode (GL_PROJECTION);
	glLoadIdentity();
	glOrtho(0, width, 0, height, -1, 1); 
	glMatrixMode (GL_MODELVIEW);
	glLoadIdentity();
}
bool checkcars(const Manager& a,const collision2& c)
{
	attributes at;
	if(attributes::v[0]!=nullptr)
for(int i=0;i<12;i++)
{
	if(c.restricter1(a.hurdlecars[i][0],a.hurdlecars[i][1],attributes::v[0]->getxI(),attributes::v[0]->getyI())){playCollisionSound();return true;}
}
return false;
}
bool checkcars2(const Manager& a,const collision2& c)
{
	attributes at;
	if(attributes::v[1]!=nullptr)
for(int i=0;i<12;i++)
{
	if(c.restricter1(a.hurdlecars[i][0],a.hurdlecars[i][1],attributes::v[1]->getxI(),attributes::v[1]->getyI())){playCollisionSound();return true;}
}
return false;
}
void P() {
	glClearColor(0,0,0.0,0);
	glClear (GL_COLOR_BUFFER_BIT); 

		DrawLine(400,600,620,600,1,colors[GREEN]);
		DrawLine(620,600,620,650,1,colors[GREEN]);
		DrawLine(620,650,400,650,1,colors[GREEN]); 
		DrawLine(400,650,400,600,1,colors[GREEN]); 

		DrawString(450,620,"Single player",colors[WHITE]);
		
		DrawLine(400,500,620,500,1,colors[GREEN]);
		DrawLine(620,500,620,550,1,colors[GREEN]);
		DrawLine(620,550,400,550,1,colors[GREEN]); 
		DrawLine(400,550,400,500,1,colors[GREEN]); 
		
		DrawString(450,520,"Double player",colors[WHITE]);
	
		glutSwapBuffers(); 
	}
		
void DrawMenu() {
attributes at;
glClearColor(0,0,0.0,0);
glClear (GL_COLOR_BUFFER_BIT); 
	DrawLine(350,600,670,600,1,colors[WHITE]);
	DrawLine(670,600,670,650,1,colors[WHITE]);
	DrawLine(670,650,350,650,1,colors[WHITE]); 
	DrawLine(350,650,350,600,1,colors[WHITE]); 
	
	DrawString(360,660,"Enter Name:",colors[WHITE]);
	DrawString(360,610,at.playerName,colors[WHITE]);
	
	DrawLine(400,500,620,500,1,colors[GREEN]);
	DrawLine(620,500,620,550,1,colors[GREEN]);
	DrawLine(620,550,400,550,1,colors[GREEN]); 
	DrawLine(400,550,400,500,1,colors[GREEN]); 
	
	DrawString(450,520,"START GAME",colors[WHITE]);
	
	DrawLine(400,400,620,400,1,colors[YELLOW]);
	DrawLine(620,400,620,450,1,colors[YELLOW]);
	DrawLine(620,450,400,450,1,colors[YELLOW]); 
	DrawLine(400,450,400,400,1,colors[YELLOW]); 
	
	DrawString(420,420,"LEADERBOARD",colors[WHITE]);
	
	if (showLeaderboard) 
	{
		DrawString(400, 350, "Leaderboard:", colors[RED]);
		ifstream file("leaderboard.txt");
		string line;
		int y=330;
		while(getline(file,line)) 
		{
			DrawString(400,y,line,colors[WHITE]);
			y -= 20;
		}
	}
	
	glutSwapBuffers(); 
}
void MouseClicked(int button, int state, int x, int y) {
	attributes at;
    if (button==GLUT_LEFT_BUTTON&&state==GLUT_DOWN) {
        y=840-y;
        if(x>=350&&x<=670&&y>=600&&y<=650)
		{
			if(!forth)
			{
				p1=true;
			// cout<<"Single";
			enteringName=false;
			zero=true;}
            enteringName=true;
        }
        if(x>=360&&x<=620&&y>=500&&y<=550) 
		{
			if(!forth)
			{
			// cout<<"Double";
			p2=true;
			}
			zero=true;

        }
        if(x>=360&&x<=620&&y>=400&&y<=450) 
		{
            showLeaderboard=!showLeaderboard;
        }
		if(showLeaderboard)
		if(x>50&&x<80&&y>640&&y<660)
		{
			showLeaderboard=!showLeaderboard;
		}
        glutPostRedisplay();
    }
}
void GameDisplay()
{
	attributes at;
	
if(!first and !second)
{
Manager::getmanager().Start();
}
else if(first and !second)
	Manager::getmanager().Menu();
else if(first and second and !zero)
{DrawMenu();
}
else if(first and second and zero and forth)
{
	forth=false;
P();
}
else{f=true;Manager::getmanager().status();}
if(ed){
	if(!written){
	ofstream file("Leaderboard.txt",ios::app);
	if(file.is_open())
	{
	file<<at.playerName;	
	file<<at.getScore()<<endl;
	file.close();
	}
	written=true;
}
	Manager::getmanager().end();}
}
void NonPrintableKeys(int key, int x, int y) {
	Collision c;
	Manager m;
	attributes a;
	collision2 c1;
	attributes at;
	if(attributes::v[0]!=nullptr)
	{
	if (key== GLUT_KEY_LEFT) {
		attributes::v[0]->setxI(attributes::v[0]->getxI()-10);  
        attributes::v[0]->setxI(c.left(attributes::v[0]->getxI(),attributes::v[0]->getyI()));
		attributes::v[0]->setxI(c.a(attributes::v[0]->getxI(),attributes::v[0]->getyI()));
		if(checkcars(m,c1))
		{
		attributes::v[0]->setxI(attributes::v[0]->getxI()+20); 
		at.choice=='T'?a.setScore(a.getScore()-3):a.setScore(a.getScore()-5);
		}
           first=true;
	} else if (key== GLUT_KEY_RIGHT ) {
		attributes::v[0]->setxI(attributes::v[0]->getxI()+10); 
        attributes::v[0]->setxI(c.right(attributes::v[0]->getxI(),attributes::v[0]->getyI()));
		attributes::v[0]->setxI(c.d(attributes::v[0]->getxI(),attributes::v[0]->getyI()));
		if(checkcars(m,c1))
		{
		attributes::v[0]->setxI(attributes::v[0]->getxI()-20); 
		at.choice=='T'?a.setScore(a.getScore()-3):a.setScore(a.getScore()-5);
		}
		first=true;
	} else if (key== GLUT_KEY_UP) {
		attributes::v[0]->setyI(attributes::v[0]->getyI()+10); 
        attributes::v[0]->setyI(c.up(attributes::v[0]->getxI(),attributes::v[0]->getyI()));
		attributes::v[0]->setyI(c.w(attributes::v[0]->getxI(),attributes::v[0]->getyI()));
		if(checkcars(m,c1))
		{
		attributes::v[0]->setyI(attributes::v[0]->getyI()-20); 
		at.choice=='T'?a.setScore(a.getScore()-3):a.setScore(a.getScore()-5);
		}
		first=true;
	}
	else if (key== GLUT_KEY_DOWN) {
		attributes::v[0]->setyI(attributes::v[0]->getyI()-10); 
        attributes::v[0]->setyI(c.down(attributes::v[0]->getxI(),attributes::v[0]->getyI()));
		attributes::v[0]->setyI(c.s(attributes::v[0]->getxI(),attributes::v[0]->getyI()));
		if(checkcars(m,c1))
		{
		attributes::v[0]->setyI(attributes::v[0]->getyI()+20); 
		at.choice=='T'?a.setScore(a.getScore()-3):a.setScore(a.getScore()-5);
		}
		first=true;
	}
	if(attributes::v[0]->getxI()<62)attributes::v[0]->setxI(62);
	if(attributes::v[0]->getxI()>920)attributes::v[0]->setxI(920);
	if(attributes::v[0]->getyI()<52)attributes::v[0]->setyI(52);
	if(attributes::v[0]->getyI()>762)attributes::v[0]->setyI(762);
	
}
else{
	if (key== GLUT_KEY_LEFT) {
		first=true;

	} else if (key== GLUT_KEY_RIGHT) {
		first=true;
	} else if (key== GLUT_KEY_UP) {
		first=true;
	}

	else if (key== GLUT_KEY_DOWN) {
		first=true;
	}
}
glutPostRedisplay();
}
void PrintableKeys(unsigned char key, int x, int y) {
	attributes at;
	Collision c;
	collision2 c2;
	Manager m;
  if(p2)
	if(attributes::v[1]!=nullptr)
	{
	if (key=='a'||key=='A') {
		attributes::v[1]->setxI(attributes::v[1]->getxI()-10);  
        attributes::v[1]->setxI(c.left(attributes::v[1]->getxI(),attributes::v[1]->getyI()));
		attributes::v[1]->setxI(c.a(attributes::v[1]->getxI(),attributes::v[1]->getyI()));
		if(checkcars2(m,c2))
		{
		attributes::v[1]->setxI(attributes::v[1]->getxI()+20); 
		at.choice=='T'?at.setScore(at.getScore()-3):at.setScore(at.getScore()-5);
		}
           first=true;
	} else if (key== 'd'||key=='D' ) {
		attributes::v[1]->setxI(attributes::v[1]->getxI()+10); 
        attributes::v[1]->setxI(c.right(attributes::v[1]->getxI(),attributes::v[1]->getyI()));
		attributes::v[1]->setxI(c.d(attributes::v[1]->getxI(),attributes::v[1]->getyI()));
		if(checkcars2(m,c2))
		{
		attributes::v[1]->setxI(attributes::v[1]->getxI()-20); 
		at.choice=='T'?at.setScore(at.getScore()-3):at.setScore(at.getScore()-5);
		}
		first=true;
	} else if (key== 'w'||key=='W') {
		attributes::v[1]->setyI(attributes::v[1]->getyI()+10); 
        attributes::v[1]->setyI(c.up(attributes::v[1]->getxI(),attributes::v[1]->getyI()));
		attributes::v[1]->setyI(c.w(attributes::v[1]->getxI(),attributes::v[1]->getyI()));
		if(checkcars2(m,c2))
		{
		attributes::v[1]->setyI(attributes::v[1]->getyI()-20); 
		at.choice=='T'?at.setScore(at.getScore()-3):at.setScore(at.getScore()-5);
		}
		first=true;
	}
	else if (key=='s'||key=='S') {
		attributes::v[1]->setyI(attributes::v[1]->getyI()-10); 
        attributes::v[1]->setyI(c.down(attributes::v[1]->getxI(),attributes::v[1]->getyI()));
		attributes::v[1]->setyI(c.s(attributes::v[1]->getxI(),attributes::v[1]->getyI()));
		if(checkcars2(m,c2))
		{
		attributes::v[1]->setyI(attributes::v[1]->getyI()+20); 
		at.choice=='T'?at.setScore(at.getScore()-3):at.setScore(at.getScore()-5);
		}
		first=true;
	}
	if(attributes::v[1]->getxI()<62)attributes::v[1]->setxI(62);
	if(attributes::v[1]->getxI()>920)attributes::v[1]->setxI(920);
	if(attributes::v[1]->getyI()<52)attributes::v[1]->setyI(52);
	if(attributes::v[1]->getyI()>762)attributes::v[1]->setyI(762);
	
}
	if (key == 27) {
				ed=true;
				exit(1);
	}
	if(key=='T'||key=='t')
	{
		at.choice='T';
		attributes::v[0]=static_cast<Vehicle*>(&Car::getaccess()[0]);
		if(p2)
		attributes::v[1]=static_cast<Vehicle*>(&Car::getaccess()[1]);
	else {attributes::v[1]=nullptr;}
		second=true;
	}
	if(key=='V'||key=='v')
	{
		at.choice='V';
		attributes::v[0]=static_cast<Vehicle*>(&Van::getaccess()[0]);
		if(p2)
		attributes::v[1]=static_cast<Vehicle*>(&Van::getaccess()[1]);
	else {attributes::v[1]=nullptr;}
		second=true;
	}
	if(key=='z'||key=='Z')
	{
		if(c2.detectpassenger(50,97,attributes::v[0]->getxI(),attributes::v[0]->getyI())){
			float a=attributes::v[0]->getxI();
			float b=attributes::v[0]->getyI();
			attributes::v[0]=nullptr;
			if(at.choice=='T')
			attributes::v[0]=&Van::getaccess()[0];
		    else{attributes::v[0]=&Car::getaccess()[0];}
			if(at.choice=='T')at.choice='V';
			else{at.choice='T';}
			attributes::v[0]->setxI(a);
			attributes::v[0]->setyI(b);
			for(int i=0;i<5;i++)
			{
			Manager::getmanager().pascheck[i]={true};
			Manager::getmanager().dropedpas[i]={false};
			Manager::getmanager().checker2[i]={false};
			}
		}
		if(p2)
		{
			if(c2.detectpassenger(50,97,attributes::v[1]->getxI(),attributes::v[1]->getyI())){
				float a=attributes::v[1]->getxI();
				float b=attributes::v[1]->getyI();
				attributes::v[1]=nullptr;
				if(at.choice=='T')
				attributes::v[1]=static_cast<Vehicle*>(&Van::getaccess()[1]);
				else{attributes::v[1]=static_cast<Vehicle*>(&Car::getaccess()[1]);}
				if(at.choice=='T')at.choice='V';
				else{at.choice='T';}
				attributes::v[1]->setxI(a);
				attributes::v[1]->setyI(b);
				for(int i=0;i<5;i++)
				{
				Manager::getmanager().pascheck[i]={true};
				Manager::getmanager().dropedpas[i]={false};
				Manager::getmanager().checker2[i]={false};
				}
			}
		}
	}
	if(key=='P'||key=='p')
	{   
		if(!Manager::havepas)
		Manager::getmanager().passengercheck();
	    else
		{
		at.choice=='T'?Manager::getmanager().passengercheck2():Manager::getmanager().cartcheck();
		}
	}
	if (key == 'F' || key == 'f') 
	{
		int fl[3][2];
		Manager::givefuel(fl);
		if(attributes::v[0]->fueling(fl,attributes::v[0]->getxI(),attributes::v[0]->getyI()))
		{
			    float count=100.0-attributes::v[0]->getfuel();
				if(at.getMoney()>=count)
				{
                 at.setMoney(at.getMoney()-2*count);
				 attributes::v[0]->setfuel(100.0);
				}
				else{
				 attributes::v[0]->setfuel(at.getMoney()/2);
					at.setMoney(0.0);
				}
				
				attributes::v[0]->setfuel(attributes::v[0]->getfuel()+1);
		}
	}
    if (enteringName) {
        if (key == 13) enteringName = false;
        else if(key == 8 && !at.playerName.empty()) at.playerName.pop_back();
        else if(isprint(key)) at.playerName += key;
    }
    if (key == 27) exit(0);

	glutPostRedisplay();
}
void Timer(int m) {
	attributes at;
	at.setseconds(at.getseconds()-1);
	if(attributes::v[0]!=nullptr)
	{
	attributes::v[0]->setfuel(attributes::v[0]->getfuel()-0.015);
	if(at.getMoney()<0||attributes::v[0]->getfuel()<0||at.getScore()<0)
	{
		ed=true;at.setseconds(at.getseconds()-10);
	}
	}
	if(p2)
	{
		if(attributes::v[1]!=nullptr)
		{
		attributes::v[1]->setfuel(attributes::v[1]->getfuel()-0.015);
		if(at.getMoney()<0||attributes::v[1]->getfuel()<0||at.getScore()<0)
		{
			ed=true;at.setseconds(at.getseconds()-10);
		}
		}
	}
	if(at.getseconds()<=0)exit(1);
	glutTimerFunc(100, Timer, 0);
}

int main(int argc, char*argv[]) {
	initSoundSystem();

        srand(time(0));
	int width = 1020, height = 840; 
	InitRandomizer(); 
	glutInit(&argc, argv); 
	glutInitDisplayMode(GLUT_DOUBLE | GLUT_RGBA);
	glutInitWindowPosition(50, 50); 
	glutInitWindowSize(width, height); 
	glutCreateWindow("OOP Project"); 
	SetCanvasSize(width, height); 
	glutDisplayFunc(GameDisplay); 
	glutSpecialFunc(NonPrintableKeys); 
	glutMouseFunc(MouseClicked);
	glutKeyboardFunc(PrintableKeys); 
	glutTimerFunc(1000.0, Timer, 0);
	glutMainLoop();
	return 1;
}
#endif 