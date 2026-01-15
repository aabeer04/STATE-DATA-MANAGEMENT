#include "state.h"
#include <iostream>
#include <vector>
#include <iomanip>
#include <string>
using namespace std;

State::State(string sabrv, string sname, string scap, int pop, int y, int numc) //
the parameterized constructor for the state class
{
stateAbrv = sabrv;
stateName = sname;
capital = scap;
population = pop;
year = y;
numCongress = numc;
}
void State::setStateAbrv(string sabrv) // setter for state abbreviation
{
stateAbrv = sabrv;
}
void State::setStateName(string sname) // setter for state name
{
stateName = sname;
}
void State::setCapital(string scap) // setter for state capital
{
capital = scap;
}
void State::setPopulation(int spop) // setter for state population
{
population = spop;
}
void State::setYear(int y) // setter for establishment year
{
year = y;
}
void State::setNumCongress(int numc) // setter for number of congress members
{
numCongress = numc;
}
string State::getStateAbrv() // getter for state abbreviation
{
return stateAbrv;
}
string State::getStateName() // getter for state name
{
return stateName;
}
string State::getCapital() // getter for state capital
{
return capital;
}
int State::getPopulation() // getter for state population
{
return population;
}
int State::getYear() // getter for establishment year
{
return year;
}
int State::getNumCongress() // getter for number of congress members
{
return numCongress;
}
int State::computeResidentsPerRep() // method to compute number of residents per
representative of the state
{
int res; // variable to store residents
res = population / numCongress; // residents will be the population divided
by each member of congress
return res; // returns the value of residents
}
void State::displayStateInfo() // method to display the state information in a
formatted output
{
cout << endl;
cout << right << setw(20) << stateAbrv << setw(20) << stateName << setw(20)
<< capital << setw(20)
<< population << setw(11) << year << setw(15) << numCongress << endl;
cout << endl;
}
