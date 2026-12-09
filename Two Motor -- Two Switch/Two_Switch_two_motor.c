/*
Task 2
2 Motors + 2 Switch

Requirement:
Switch1 ---> Motor1 forward
Switch2 ---> Motor2 reverse

Logic:
SW1 pressed ---> Motor1 forward  
SW2 pressed ---> Motor2 reverse
*/

#include<reg51.h>

// Motor 1 connections
sbit in1 = P2^0;
sbit in2 = P2^1;
sbit en1 = P2^2;

// Motor 2 connections
sbit in3 = P2^4;
sbit in4 = P2^5;
sbit en2 = P2^3;

sbit SW1 = P1^0;
sbit SW2 = P1^4;

void main()
{
	en1 = 1;
	en2 = 1;
	
	while(1)
	{
		// Motor 1 control
		if(SW1==0)  // if switch pressed(pull up logic)
		{
			in1 = 1;  
			in2 = 0;
		}
		
		else
		{
			in1=0;
			in2=0;
		}	
    
		// Motor 2 control
    if(SW2==0)    // if switch pressed(pull up logic) 
    {
      in3 = 0;
      in4 = 1;
    }		
		
		else
		{
			in3=0;
			in4=0;
		}	
	}	
}
