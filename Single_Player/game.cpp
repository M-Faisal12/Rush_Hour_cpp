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
bool p1=false;
bool p2=false;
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
	if(attributes::v!=nullptr)
for(int i=0;i<12;i++)
{
	if(c.restricter1(a.hurdlecars[i][0],a.hurdlecars[i][1],at.v->getxI(),at.v->getyI())){playCollisionSound();return true;}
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
			cout<<"Single";enteringName=false;
			zero=true;}
            enteringName=true;
        }
        if(x>=360&&x<=620&&y>=500&&y<=550) 
		{
			if(!forth)
			{
			cout<<"Double";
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
	if(attributes::v!=nullptr)
	{
	if (key== GLUT_KEY_LEFT) {
		at.v->setxI(at.v->getxI()-10);  
        at.v->setxI(c.left(at.v->getxI(),at.v->getyI()));
		at.v->setxI(c.a(at.v->getxI(),at.v->getyI()));
		if(checkcars(m,c1))
		{
		at.v->setxI(at.v->getxI()+20); 
		at.choice=='T'?a.setScore(a.getScore()-3):a.setScore(a.getScore()-5);
		}
           first=true;
	} else if (key== GLUT_KEY_RIGHT ) {
		at.v->setxI(at.v->getxI()+10); 
        at.v->setxI(c.right(at.v->getxI(),at.v->getyI()));
		at.v->setxI(c.d(at.v->getxI(),at.v->getyI()));
		if(checkcars(m,c1))
		{
		at.v->setxI(at.v->getxI()-20); 
		at.choice=='T'?a.setScore(a.getScore()-3):a.setScore(a.getScore()-5);
		}
		first=true;
	} else if (key== GLUT_KEY_UP) {
		at.v->setyI(at.v->getyI()+10); 
        at.v->setyI(c.up(at.v->getxI(),at.v->getyI()));
		at.v->setyI(c.w(at.v->getxI(),at.v->getyI()));
		if(checkcars(m,c1))
		{
		at.v->setyI(at.v->getyI()-20); 
		at.choice=='T'?a.setScore(a.getScore()-3):a.setScore(a.getScore()-5);
		}
		first=true;
	}
	else if (key== GLUT_KEY_DOWN) {
		at.v->setyI(at.v->getyI()-10); 
        at.v->setyI(c.down(at.v->getxI(),at.v->getyI()));
		at.v->setyI(c.s(at.v->getxI(),at.v->getyI()));
		if(checkcars(m,c1))
		{
		at.v->setyI(at.v->getyI()+20); 
		at.choice=='T'?a.setScore(a.getScore()-3):a.setScore(a.getScore()-5);
		}
		first=true;
	}
	if(at.v->getxI()<62)at.v->setxI(62);
	if(at.v->getxI()>920)at.v->setxI(920);
	if(at.v->getyI()<52)at.v->setyI(52);
	if(at.v->getyI()>762)at.v->setyI(762);
	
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
	collision2 c2;
	{
	if (key == 27) {
				ed=true;
				exit(1);
	}
	if(key=='T'||key=='t')
	{
		at.choice='T';
		at.v=&Car::getaccess();
		second=true;
	}
	if(key=='V'||key=='v')
	{
		at.choice='V';
		at.v=&Van::getaccess();
		second=true;
	}
	if(key=='z'||key=='Z')
	{
		if(c2.detectpassenger(50,97,at.v->getxI(),at.v->getyI())){
			float a=at.v->getxI();
			float b=at.v->getyI();
			at.v=nullptr;
			if(at.choice=='T')
			at.v=&Van::getaccess();
		    else{at.v=&Car::getaccess();}
			if(at.choice=='T')at.choice='V';
			else{at.choice='T';}
			at.v->setxI(a);
			at.v->setyI(b);
			for(int i=0;i<5;i++)
			{
			Manager::getmanager().pascheck[i]={true};
			Manager::getmanager().dropedpas[i]={false};
			Manager::getmanager().checker2[i]={false};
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
		if(at.v->fueling(fl,at.v->getxI(),at.v->getyI()))
		{
			    float count=100.0-at.v->getfuel();
				if(at.getMoney()>=count)
				{
                 at.setMoney(at.getMoney()-2*count);
				 at.v->setfuel(100.0);
				}
				else{
				 at.v->setfuel(at.getMoney()/2);
					at.setMoney(0.0);
				}
				
				at.v->setfuel(at.v->getfuel()+1);
		}
	}
    if (enteringName) {
        if (key == 13) enteringName = false;
        else if (key == 8 && !at.playerName.empty()) at.playerName.pop_back();
        else if (isprint(key)) at.playerName += key;
    }
    if (key == 27) exit(0);

	glutPostRedisplay();
}
}
void Timer(int m) {
	attributes at;
	at.setseconds(at.getseconds()-1);
	if(attributes::v!=nullptr)
	{
	at.v->setfuel(at.v->getfuel()-0.015);
	if(at.getMoney()<0||at.v->getfuel()<0||at.getScore()<0)
	{
		ed=true;at.setseconds(at.getseconds()-10);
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
