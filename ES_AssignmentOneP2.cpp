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
  
  // Prompt 2
  /*
  A movie theater only keeps a percentage of the revenue earned from ticket sales. The
  remainder goes to the distributor. Write a program that calculates a theater’s gross and net
  box ofﬁce proﬁt for a night. The program should ask for the name of the movie, and how
  many adult and child tickets were sold. (The price of an adult ticket is $6.00 and a child’s
  ticket is $3.00.) It should display a report similar to the following:
    */

  //program should ask for the name of the movie, and how many adult and child tickets were sold.
  string movieName;
  int adultTickets;
  int kidTickets;

  // input / questions
  cout << "\nPrompt 2\nWhat is the name of the movie: ";
  cin.ignore(); //clears the leftover newline, used AI to help understand this statement
  getline(cin, movieName); // getline needed if there is spaces
  
  cout << "How many adult tickets were sold: ";
  cin >> adultTickets;
  
  cout << "How many child tickets were sold: ";
  cin >> kidTickets;

  // calculations
  double adultPrice = adultTickets * 6.00;
  double childPrice = kidTickets * 3.00;

  double grossBO = adultPrice + childPrice;
  double netBO = grossBO * 0.20;
  double distributor = grossBO - netBO; 

  // output
  cout << "\nMovie Name: " << movieName << endl;
  cout << "Adult Tickets Sold: " << adultTickets << endl;
  cout << "Child Tickets Sold: " << kidTickets << endl;
  cout << "Gross Box Office Profit: " << fixed << setprecision(2) << grossBO << endl;
  cout << "Amount Paid to Distributor: " << fixed << setprecision(2) << distributor << endl;
  cout << "Net Box Office Profit: " << fixed << setprecision(2) << netBO << endl;
  
  return 0;
}