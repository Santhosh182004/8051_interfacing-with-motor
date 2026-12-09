// Task 2:
/*
Write a program to interface 8051 microcontroller with L293D motor driver 
to run two DC motors such that Motor 1 rotates in forward and reverse direction 
with delay, and Motor 2 rotates in reverse and forward direction with delay.

*/

#include<reg51.h>

sbit in1=P2^0;  // Input first pin of L293 driver connected with P2.0
sbit in2=P2^1;  // Input Second pin of L293 driver connected with P2.1
sbit en1=P2^2;  // Enable pin 1 of L293 driver connected with P2.2
sbit en2=P2^3;  // Enable pin 2 of L293 driver connected with P2.3
sbit in3=P2^4;  // Input Third pin of L293 driver connected with P2.4
sbit in4=P2^5;  // Input Fourth pin of L293 driver connected with P2.5

void delay();   // Function decalaration for delay  

void main()
{
    en1=1;  // Enable pin to activate the motor 1 by connecting the en1 pin of L293 with external 5v
    en2=1;  // Enable pin to activate the motor 2 by connecting the en2 pin of L293 with external 5v
	
	//  en1 =0;  // Here en1=0 means the motor1 not rotates and due to en1=0 which donates motor2 not runs
	 // en2 =0;  // Here en2=0 means the motor1 not rotates and due to en2=0 which donates motor2 not runs
	

while(1)
{
    // Both forward
    in1=1; in2=0;
     in3=1; in4=0;
   delay();

    // Both reverse
   in1=0; in2=1;
    in3=0; in4=1;
    delay();
}

}

void delay()
{
	unsigned int i;
	for(i=0;i<=40000;i++);
}







// This solution is like first motor runs forward then delay then reverse delay and then only Second motor runs reverse then delay the forward then stop
/*
#include<reg51.h>

sbit in1=P2^0;  // Input first pin of L293 driver connected with P2.0
sbit in2=P2^1;  // Input Second pin of L293 driver connected with P2.1
sbit en1=P2^2;  // Enable pin 1 of L293 driver connected with P2.2
sbit en2=P2^3;  // Enable pin 2 of L293 driver connected with P2.3
sbit in3=P2^4;  // Input Third pin of L293 driver connected with P2.4
sbit in4=P2^5;  // Input Fourth pin of L293 driver connected with P3.5

void Motor1();   // Function declaration for forward 
void Motor2();   // Function declaration for Reverse

void main()
{
    en1=1;  // Enable pin to activate the motor 1 by connecting the en1 pin of L293 with external 5v
    en2=1;  // Enable pin to activate the motor 2 by connecting the en2 pin of L293 with external 5v
    while(1) {
        Motor1();  // Function calling of forward
        Motor2();  // Function calling of Reverse
    }
}

void Motor1()
{
	   unsigned int i;
	  
// Forward Logic	
    in1=1;
    in2=0;
	
	  for(i=0;i<=45000;i++); // Delay happens after motor forward rotation
	
// Reverse Logic	
	  in1=0;
	  in2=1;
	
	   for(i=0;i<=45000;i++); // Delay happens after motor reverse rotation
	
// Motor stops Logic (in1 =0, in2=0 means motor1 goes to off state)	
	   in1=0;
	   in2=0;
	  
}

void Motor2()
{
	  unsigned int i;  
	
	// Reverse Logic	
	  in3=0;
	  in4=1;
	
	   for(i=0;i<=45000;i++);  // Delay happens after motor reverse rotation
	
	// Forward Logic	
    in3=1;
    in4=0;
	
	  for(i=0;i<=45000;i++);   // Delay happens after motor forward rotation
	
// Motor stops Logic (in3 =1, in4=1 means motor2 goes to off state)		
	  in3=1;
	  in4=1;
}  */


