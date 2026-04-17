/**
 *@file Supervisor.h
 *@brief Header file for the Supervisor class
 */

#ifndef SUPERVISOR_H
#define SUPERVISOR_H

#include "Employee.h"

/**
 *@class Supervisor
 *@brief represents a Supervisor, a type of Employee who manages other employees
 */
class Supervisor : public Employee {
 private:
  int numSupervised; //the number of employees supervised
  
 public:
  /**
   *@brief prints the Supervisor's information
   */
  void print();

  /**
   *@brief calculates the Supervisor's pay
   *@return the calculated pay as a double
   */
  double calculatePay();

  /**
   *@brief default constructor for Supervisor
   */
  Supervisor();

  /**
   *@brief parameters constructor for Supervisor
   *@param ID for the employee 
   *@param years is the years of experience using int parameter
   *@param hourly rate is the rate of pay per hour using double parameter
   *@param hours worked is the number of hours worked using float as a parameter
   *@param number of people supervised using int as a parameter
   */ 
  Supervisor(int ID, int years, double hourlyRate, float hoursWorked, int numSupervised);
};

#endif //SUPERVISOR_H
