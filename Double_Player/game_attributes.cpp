#include <iostream>
#include "dimensions.cpp"
using namespace std;
class Vehicle;
class attributes
{
    protected:
    static int seconds;
	  static float Money;
	  static int Score;
    static int passengers;
    static int fuelstations;
    static bool assigned;
    static int hurdles;
    static bool hurdle;
    static bool newly;
public:
static char choice;
static string playerName;
static Vehicle* v[2];
static void seedpoints()
{
  passengers=2+rand()%3;
  fuelstations=2+rand()%2;
  hurdles=3+rand()%3;
}
  int getseconds(){return seconds;}
  float getMoney(){return Money;}
  int getScore(){return Score;}
  void setseconds(int a){seconds=a;}
  void setMoney(float a){Money=a;}
  void setScore(int a){Score=a;}
};
string attributes::playerName="";
int attributes::seconds=720;
float attributes::Money=100;
int attributes::Score=0;
bool attributes::assigned=false;
int attributes::passengers=0;
int attributes::fuelstations=0;
int attributes::hurdles=0;
bool attributes::hurdle=0;
bool attributes::newly=0;
char attributes::choice='z';
Vehicle* attributes::v[2]={nullptr,nullptr};
class Manager;