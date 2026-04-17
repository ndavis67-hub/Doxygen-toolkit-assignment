#include "Employee.h"
#include <iostream>

using namespace std;

/**
 *@brief default constructor for Employee
 */
Employee::Employee() {
  //initializes all member variables to -1
  ID = years = hoursWorked = hourlyRate = -1;
}

/**
 *@brief parameters for the constructor of Employee
 */
Employee::Employee(int ID, int years, double hourlyRate, float hoursWorked) {
  //pointer address to ID
  this->ID = ID;

  //pointer to years
  this->years = years;

  //pointer address to hourlyRate
  this->hourlyRate = hourlyRate;

  //pointer address to hoursWorked
  this->hoursWorked = hoursWorked;
}

/**
 *@brief prints the employee information
 */
void Employee::print() {
  cout << "Printing information for employee " << ID << ":\n Years Employed: " << years
       << "\n Hourly Rate: " << hourlyRate << "\n Hours Worked: " << hoursWorked
       << endl;
}

/**
 *@brief increments the employee's years of working and hourly rate
 */
void Employee::anniversary() {
  //increment by 1
  years++;
  //hourlyRate is added an then increased by .002%
  hourlyRate = hourlyRate + hourlyRate * .002;
  cout << "Congratulations to employee " << ID << " on " << years << " year(s) at company!"
       << endl;
}

/**
 *@brief calculates the employees pay
 *@return the calculated pay as a double
 */
double Employee::calculatePay() {
  
  return hourlyRate * hoursWorked;
}

