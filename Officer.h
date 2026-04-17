/**
 *@file Officer.h
 *@brief Header file for the officer class
 */
#ifndef OFFICER_H
#define OFFICER_H
#include "Employee.h"
/**
 *@class Officer
 *@brief this represents the actual officer, which is a type of Employee
 */
class Officer : public Employee {
 private:
  /**
   *@brief evilness rating of the officer
   *@param double
   */
  double evilness;
  
 public:
  /**
   *@brief Prints the officers information
   */
  void print();

  /**
   *@brief calculates the officer's pay
   *@param double
   *@return the calculated pay of the officer as a double
   */
  double calculatePay();

  /**
   *@brief default constructor for the officer
   */
  Officer();

  /**
   *@brief parameter constructor for the officer
   *@param ID is the employee's ID
   *@param double hourlyRate is the rate of pay per hour
   *@param float hoursWorked is the number of hours worked
   *@param double evilness is the evilness rating of the officer
   */
  Officer(int ID, int years, double hourlyRate, float hoursWorked, double evilness);
};

#endif //OFFICER_H
