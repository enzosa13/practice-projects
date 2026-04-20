/*
  programmer Name: Enzo Salum
  Description: Chapter 1-3 Assignemnt
  Date: 2/16/2026
*/
#include <iostream>
#include <iomanip> // for setprecision,  rounding the decimals
#include <string> // for string
using namespace std;

int main() {
  // Prompt 1
  double payRate = 0;
  int hours = 0;
  int tempHours =0;
  // ask user for pay rate and hours worked per week
  cout << "Prompt 1\nWhat is your hourly pay rate? " << endl;
  cin >> payRate;

  // weeks
  cout << "How many hours did you work in Week 1? " << endl;
  cin >> tempHours;
  hours = hours + tempHours;
  cout << "How many hours did you work in Week 2? " << endl;
  cin >> tempHours;
  hours = hours + tempHours;
  cout << "How many hours did you work in Week 3? " << endl;
  cin >> tempHours;
  hours = hours + tempHours;
  cout << "How many hours did you work in Week 4? " << endl;
  cin >> tempHours;
  hours = hours + tempHours;
  cout << "How many hours did you work in Week 5? " << endl;
  cin >> tempHours;
  hours = hours + tempHours;
  // calculations
  double beforeTax = payRate * hours;
  // tax is 14%
  double afterTax = beforeTax * 0.86;

  // side note: fixed << setprecision(2) rounds for 2 decimal places
  
  //a, income before/after taxes
  cout << "\nIncome before taxes: " << fixed << setprecision(2) << beforeTax <<", Income after taxes: "<< fixed << setprecision(2) <<  afterTax << endl;
  
  //b, money spent on clothes and accessories
  double clothesPaid = afterTax * 0.10;
  afterTax -= clothesPaid;
  cout << "The money you spend on clothes and accessories: "<< fixed << setprecision(2) << clothesPaid << endl;
  
  //c, money spent on school supplies
  double schoolStuff = afterTax * 0.01;
  afterTax -= schoolStuff;
  cout << "The money you spent on school supplies: "<< fixed << setprecision(2) << schoolStuff << endl;
  
  //d, buy saving bonds (25% goes to bonds)
  double savBonds = afterTax * 0.25;
  afterTax-= savBonds;
  cout << "The money you spend to buy saving bonds: "<< fixed << setprecision(2) << savBonds << endl;
  
  //e, parents help, $1 bond - $0.50 from parents help, so just half of savBonds
  double parentsHelp = savBonds * 0.5;
  cout << "The money that parents spent to buy additional bonds: "<< fixed << setprecision(2) << parentsHelp << endl;
  return 0;
}