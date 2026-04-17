/**
 *@file Employee.h
 *@brief header file for the Employee base class
 */

#ifndef EMPLOYEE_H
#define EMPLOYEE_H

/**
 *@class Employee
 *@brief base class representing the general employee
 */
class Employee {
 private:
  int ID; //employee ID
  int years; //the number of years the employee worked
  
 protected:
  double hourlyRate; //the employees hourly pay
  float hoursWorked; //the amount of hours the employee worked
  
 public:
  /**
   *@brief prints the Employees information
   */
  virtual void print();

  /**
   *@brief calculates the employee pay
   *@return the calculated pay as a double
   */
  virtual double calculatePay();

  /**
   *@brief increments the employees years of work by one
   */
  void anniversary();

  /**
   *@brief default constructor for Employee
   */
  Employee();

  /**
   *@brief parameters for the Employees constructor
   *@param ID for employee as int
   *@param years the employee worked as an int
   *@param hourly rate of the employee as a double
   *@param hours worked by the employee as a float for .5,etc.
   */
  Employee(int ID, int years, double hourlyRate, float hoursWorked);
};

#endif //EMPLOYEE_H
