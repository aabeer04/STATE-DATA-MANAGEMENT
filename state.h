#include <iostream>
#include <vector>
#include <iomanip>
#include <string>
using namespace std;

#ifndef STATE_H
#define STATE_H

class State {

private:
string stateAbrv;
string stateName;
string capital;
int population;
int year;
int numCongress;

public:
State(string, string, string, int, int, int); // public variables
void setStateAbrv(string);
void setStateName(string);
void setCapital(string);
void setPopulation(int);
void setYear(int);
void setNumCongress(int);
string getStateAbrv();
string getStateName();
string getCapital();
int getPopulation();
int getYear();
int getNumCongress();
int computeResidentsPerRep();
void displayStateInfo();
};
#endif
