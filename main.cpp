/*
*Author: Abeer Alata
*Creation Date: 12-6-24
*Modification Date: 12-6-24
*Purpose: The purpose of this program is to create a database. We are using a txt
file named "usstates_lab11" to contain the information of all 50 US states about
their name, abbreviation,
capital, population, year of establishment, and number of congress memebers. The
program will read the data from this txt file and output to the user a series of
choices depending on what
they wish to view specifically from the data set. The information will be outputted
in a comprehensive, formatted manner for the user.
*/

#include "state.h" // we are referencing our header file that contains the class
data relating to the txt file
#include <iostream>
#include <fstream>
#include <vector>
#include <iomanip>
#include <string>
#include <sstream>

// all the libraries necessary for the program
using namespace std;
void readStateInfo(ifstream& ifs, vector<State>& stateVec);
void searchByStatehood(vector <State>& stVec, int year, int& startIndex);
int searchByAbrv(vector <State>& stVec, string abrv);
void displayMenu();
void displayTableHeader();
// familiarizing the program with all the functions that will be used to carry out
the program function
string sabrv, sname, scapital, popStr, yearStr, numcStr;
int pop = 0, year = 0, numc = 0;
// initalizing our variables and starting values for each item within the data
vector

int main() // main function
{
vector <State> stateVec; // we are establishing a vector of type STATE named
stateVec
ifstream ifs; // we are opening the txt file
int numChoice = 0, stYear, index = -1, stateIndex, totalIndex = 50; //
initalizing variables
ifs.open("usstates_lab11.txt");
if (!ifs.is_open()) { // if the txt file fails to open, an error message will
output
cerr << "An error occured trying to open the file. Please try again.";
return 0;
}
readStateInfo(ifs, stateVec);
displayMenu(); // we are calling on the function displayMenu to display the
menu where the user will pick a number choice
cin >> numChoice; // user will input their number choice
while (numChoice != 3) { // if user enters 3, the program will exit
if (numChoice == 3) {
ifs.close();
system("pause");
return 0;
}
else if (numChoice == 1) { // if user enters 1, they will be prompted
to enter an abbreviation
cout << "Please enter a state abbreviation: ";
cin >> sabrv;
cout << endl;
index = searchByAbrv(stateVec, sabrv); // returns an index if
inputted data is found
if (index == -1) {
cout << "No state exists with this information." << endl;
}
else {
displayTableHeader();
stateVec[index].displayStateInfo(); // displays state info
cout << endl << endl;
}
displayMenu(); // user will be prompted to enter another option
cin >> numChoice;
cout << endl;
}
else if (numChoice == 2) { // search by year
cout << "Please enter a year of statehood: ";
cin >> stYear;
cout << endl;
searchByStatehood(stateVec, stYear, stateIndex); // will search
using inputted info to find a match
cout << endl;
if (stateIndex == -1) {
cout << "No state exists with this information." << endl;
}
cout << endl;
displayMenu(); // will prompt user to select another option from
the menu
cin >> numChoice;
}
}
ifs.close(); // closing the txt file with our information
system("pause");
return 0; // end of main program
}
void displayTableHeader() // the function contains the header to be displayed with
the desired data in a clear and formatted way
{
// Display table header:
cout << endl;
cout << right << setw(20) << "State Abr." << setw(20) << "Name" << setw(20)
<< "Capital" // setw is the distance of each coloumn
<< setw(20) << "Population" << setw(11) << "Year" << setw(15) <<
"#Congress" << endl;
cout << endl; // end of function
}
void readStateInfo(ifstream& ifs, vector<State>& stateVec) // this function will
read and extract the data that is being called upon
{
while (!ifs.eof()) // as long as the txt file is open, this loop will proceed
{
getline(ifs, sabrv, ',');
getline(ifs, sname, ',');
getline(ifs, scapital, ',');
getline(ifs, popStr, ',');
getline(ifs, yearStr, ',');
getline(ifs, numcStr);
// line by line, information about the state abreviation, name,
capital, population, year of establishment, and number of congress members will be
read and printed
stringstream(popStr) >> pop;
stringstream(yearStr) >> year;
stringstream(numcStr) >> numc;
// because our data was originally a string, we are converting it into
integer values to be printed
State tmpState(sabrv, sname, scapital, pop, year, numc);
stateVec.push_back(tmpState);
//use tmpState.<method> and passing variables into the object through
the method
}
}
int searchByAbrv(vector <State>& stVec, string abrv) // this function will be used
to determine which states match the user inputted abbreviation from the display
menu
{
int index = -1;
for (int i = 0; i < stVec.size(); i++) { // we are using a for loop to go
through all 50 states
if (stVec[i].getStateAbrv() == abrv) {
index = i;
return index; // if an abbreviation matches the user-inputted
abbreviation, that state's information will be returned and outputted
}
}
return -1; // if there is no match, an error will be outputted
}
void displayInfo(vector <State>& stVec, int index) // method to display the state
information in a formatted output
{
cout << endl;
cout << right << setw(20) << sabrv << setw(20) << sname << setw(20) <<
scapital << setw(20)
<< pop << setw(11) << year << setw(15) << numc << endl;
cout << endl;
}
void searchByStatehood(vector <State>& stVec, int year, int& startIndex)
{
startIndex = -1;
for (int i = 0; i < stVec.size(); i++) {
if (stVec[i].getYear() == year) {
if (startIndex == -1) {
displayTableHeader();
}
displayInfo(stVec, i);
}
}
}
void displayMenu() // this function is the display menu that will be presented to
the user upon starting the program, to which they will be able to enter a value (1-
3) depending on what data they'd like to see
{
cout << "1. Search by state abbreviation (e.g. MI)." << endl;
cout << "2. Search by year of statehood(e.g. 1837)." << endl;
cout << "3. Exit program." << endl;
cout << "Please enter your choice (1-3): ";
}
