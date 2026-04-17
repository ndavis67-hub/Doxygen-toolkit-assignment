#include "Officer.h"
#include <iostream>

using namespace std;
/**
 *@brief default constructor for Officer
 */
Officer::Officer() {
  //the officer's evilness is set to 500
  evilness = 500;
}

/**
 *@brief parameterized constructor for Officer
 */
Officer::Officer(int ID, int years, double hourlyRate, float hoursWorked, double evilness) : Employee(ID, years, hourlyRate, hoursWorked) {
  //sets the pointer for evilness to evilness
  this->evilness = evilness;
}

/**
 *@brief prints the officer's information
 */
void Officer::print() {
  //calls the base Employee print method, the outputs evilness value
  Employee::print();
  cout << " Evilness: " << evilness << endl;
}

/**
 *@brief calculates the officer's pay
 *@return the calculated pay as a double
 */
double Officer::calculatePay() {
  //return the hourly rate plus the evilness times the hours worked to calculate pay
  return (hourlyRate + evilness) * hoursWorked;
}
