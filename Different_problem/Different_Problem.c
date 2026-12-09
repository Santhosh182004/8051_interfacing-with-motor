// 1st Switch On and 2nd Switch off means 1st motor rotates forward and 2nd motor rotates reverse
// 2nd Swtich On and 1st Switch off means 1st motor rotates reverse and 2nd motor rotates forward
// 1st Switch and 2nd Switch(both off) means all motors stop
// 1st Switch and 2nd Switch(both on) means all motors gets on

#include<reg51.h>

sbit in1 = P2^0;
sbit in2 = P2^1;
sbit en1 = P2^2;

sbit in3 = P2^4;
sbit in4 = P2^5;
sbit en2 = P2^3;

sbit SW1 = P1^0;
sbit SW2 = P1^4;




int i;
void main()
{
	en1 = 1;
	en2 = 1;
	 
	
	while(1)
	{
		if(SW1==0 && SW2==1)  // 1st Switch Pressed and 2nd Switch not pressed
		{
			en1 = 1;
			en2 = 1;
			
			in1 = 1;
			in2 = 0;
			
			in3 = 1;
			in4 = 0;
			// in3 = 0;
			// in4 = 1;
			
			//in1 = 1;
			//in2 = 1;
		}
    if(SW1==1 && SW2==0)  // 1st Switch Not Pressed and 2nd Switch pressed
		{
			en1 = 1;
			en2 = 1;
			
			//in1 = 0;
			//in2 = 1;
			
			in1 = 0;
			in2 = 1;
			
			
			in3 = 0;
			in4 = 1;
		  
		}
		
		if(SW1==1 && SW2==1)  // 1st Switch not Pressed and 2nd Switch not pressed
		{
			in1 =in2 =in3=in4 = 0;
			en1 = en2 = 0;
		}	
		
		if(SW1==0 && SW2==0)  // 1st Switch Pressed and 2nd Switch pressed
		{
			in1 =in2 =in3=in4 = 0;
			en1 = en2 = 0;
		}
	}
}


