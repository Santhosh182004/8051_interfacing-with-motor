// Forward 5times and reverse 5times 

#include<reg51.h> 

sbit in1 = P2^0; 
sbit in2 = P2^1; 
sbit en1 = P2^2; 

sbit in3 = P2^4; 
sbit in4 = P2^5; 
sbit en2 = P2^3; 

void delay(); 

void main() 
{ 
    unsigned int i;

    // Both Motors Run Simultaneously 5 Times
    for(i = 0; i < 5; i++) 
    { 
        // Enable Both Motors
        en1 = 1;
        en2 = 1;

        // Motor 1 Forward & Motor 2 Reverse
        in1 = 1; 
        in2 = 0; 
        in3 = 0; 
        in4 = 1; 
        
       delay(); // Both motors running state

        // Stop Both Motors
        en1 = 0;
        en2 = 0;
			delay();
     
    } 
	
		// Approach 1:		
  while(1);  // Freeze execution so motors stop completely
		
		
		// Approach 2:
		//en1=0;
		//en2=0; in1= in2 =in3=in4 = 0;
		// while(1);
} 

void delay()
{
	// Approach 1: Suitable for large delays value  
     volatile unsigned long i;      
    for(i = 0; i < 50000; i++);
	
	
	// Approach 2 :Sutibale for delay values uptoo 65000 only due to unsigned int range
	  /*unsigned int i;      
    for(i = 0; i < 50000; i++); */
} 



/*
// // Forward 5times and reverse 5times 

#include<reg51.h> 

sbit in1 = P2^0; 
sbit in2 = P2^1; 
sbit en1 = P2^2; 

sbit in3 = P2^4; 
sbit in4 = P2^5; 
sbit en2 = P2^3; 

void delay(); 

void main() 
{ 
    unsigned int i;

    // Both Motors Run Simultaneously 5 Times
    for(i = 0; i < 1; i++) 
    { 
        // Enable Both Motors
        en1 = 1;
        en2 = 1;

        // Motor 1 Forward & Motor 2 Reverse
        in1 = 1; 
        in2 = 0; 
        in3 = 0; 
        in4 = 1; 
        
       delay(); // Both motors running state

        // Stop Both Motors
        en1 = 0;
        en2 = 0;
				delay();
     
    } 
	
		// Approach 1:		
  while(1);  // Freeze execution so motors stop completely
		
		
		// Approach 2:
		//en1=0;
		//en2=0; in1= in2 =in3=in4 = 0;
		// while(1);
} 

void delay()
{
	// Approach 1: Suitable for large delays value  
     volatile unsigned long i;      
    for(i = 0; i < 75000; i++);
	
	
	// Approach 2 :Sutibale for delay values uptoo 65000 only due to unsigned int range
	  /*unsigned int i;      
    for(i = 0; i < 50000; i++); */
} */