// Interfacing of 8051 with motor(dc)

// Here the motor 1 runs in forward and motor 2 runs in reverse

// 
#include<reg51.h>

sbit in1=P2^0;  // Input first pin of L293 driver connected with P2.0
sbit in2=P2^1;  // Input Second pin of L293 driver connected with P2.1
sbit en1=P2^2;  // Enable pin 1 of L293 driver connected with P2.2
sbit en2=P2^3;  // Enable pin 2 of L293 driver connected with P2.3
sbit in3=P2^4;  // Input Third pin of L293 driver connected with P2.4
sbit in4=P2^5;  // Input Fourth pin of L293 driver connected with P2.5

void forward();   // Function declaration for forward 
void reverse();   // Function declaration for Reverse

void main()
{
	
	// Here Even without en1 and en2 the motor gets enables but en1 and en2 connecting with mcu is standard method
    en1=1;  // Here motor1 in on mode and Enable pin to activate the motor 1 by connecting the en1 pin of L293 with external 5v
    en2=1;  // Here motor2 in on mode and  Enable pin to activate the motor 2 by connecting the en2 pin of L293 with external 5v
	
	/*  en1=0;  // It makes the motor1 to be in off mode
	  en2=0;  // It makes the motor2 to be in off mode
	 
	*/
    while(1) {
        forward();  // Function calling of forward
        reverse();  // Function calling of Reverse
    }
}

void forward()   // Motor 1 in forward
{
	  
	  
// Forward Logic	
    in1=1;
    in2=0;
	  
}

void reverse()  // Motor 2 in reverse
{ 
	// Reverse Logic	
	  in3=0;
	  in4=1;

}


// Here EN1 and EN2 pins doing on and off motor operations
// Here in1, in2 are inputs of motor 1 for deciding direction of motor to rotate in forward of reverse
// Here in3, in4 are inputs of motor 2 for deciding direction of motor to rotate in forward of reverse














/*#include<reg51.h>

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


