// Task 1:

// 8051 Interfacing with (1 Motor + 1 Switch)

#include<reg51.h>

sbit in1 = P2^1;
sbit in2 = P2^2;
sbit en1 = P2^3;

sbit SW = P1 ^ 0;

void main()
{
	en1=1;
	
	while(1)
	{
		unsigned int i;
		if(SW==0) // Switch pressed (Pull up logic)
		{
				
			// Forward running of motor
			in1=1;
			in2=0;
			
	/*		for(i=0;i<=100000;i++);
			
			// Reverse running of motor
			in1=0;
			in2=1;
			
			for(i=0;i<=100000;i++); 
			*/                     // Not necessary part but if reverse also needs means
			
		}
		
		else    // if (SW==1) not pressed 
		{
			in1=0;
			in2=0;
		}	
			
	}
}	
	


