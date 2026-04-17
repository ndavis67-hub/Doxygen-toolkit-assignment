#include "Supervisor.h"
#include <iostream>

using namespace std;
/**
 *@brief default constructor for Supervisor
 */
Supervisor::Supervisor() {
  //sets numSupervised to -1
  numSupervised = -1;
}

/**
 *@brief parameterized constructor for Supervisor
 */
Supervisor::Supervisor(int ID, int years, double hourlyRate, float hoursWorked, int numSupervised) : Employee(ID, years, hourlyRate, hoursWorked) {
  //pointer at the address numSupervised = the numSupervised
  this->numSupervised = numSupervised;
}

/**
 *@brief prints the Supervisor information including the number of employees supervised
 */
void Supervisor::print() {
  //calls employee base method to print
  Employee::print();

  //output number of people supervised
  cout << " Number Supervised: " << numSupervised << endl;
}

/**
 *@brief calculates the supervisor's pay
 */
double Supervisor::calculatePay() {
  //takes the employee base pay and adds a 1% bonus per employee supervised
  double val = Employee::calculatePay();
  val = val + val * (.01 * numSupervised);
  return val;
}
