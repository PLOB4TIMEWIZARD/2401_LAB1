/*              
//    @Name: Christian Thompson 
//	  @File: MyTime.h
//    @Date: 9/4/25
//   @brief: A header file for the MyTime class
*/
#ifndef MYTIME_H
#define MYTIME_H
#include <iostream>





class MyTime
{   
	public:

		// CONVERT THESE CONSTRUCTORS INTO A SINGLE CONSTRUCTOR THAT USES 
		// DEFAULT ARGUMENTS
		MyTime(int h = 0, int m = 0);   // the constructer for the my time class when passed to intagers that also allows it to be passed nothing 

		// Member functions
		void Reset(int h, int m); // sets the hours and mins to the default which is zero

		void input(std::istream& ins); // reads the time from an input           

		void output(std::ostream& outs); // outputs the time sent to it

		int get_hours() const{return hours;} // gets the hours

		int get_minutes() const{return minutes;} // gets the mins 

		
		// Friend functions
		
		MyTime operator + (const MyTime& t2) const; // allows to times to be added
	
		MyTime operator - (const MyTime& t2) const; // allows to times to be subtracted
	
		MyTime operator * (int num) const;  // allows to times to be multplyed

		MyTime operator / (int num) const;  // allows to times to be divided

		
		
		

		bool operator == (const MyTime& t2) const; // allows for the MyTime object to use the comparing operators
												   //
		bool operator < (const MyTime& t2) const;  // 
                                                   //
		bool operator <= (const MyTime& t2) const; //
   
  	private:
		void simplify();
		int hours;        // hours can be > 24
		int minutes;      // 0 <= minutes <= 59
 };

 std::istream& operator >>(std::istream& ins, MyTime& t1); // allows for a MyTime to be read from a stream

 std::ostream& operator <<(std::ostream& outs, const MyTime& t1); // allows or a MyTime to be output from a stream


 #endif