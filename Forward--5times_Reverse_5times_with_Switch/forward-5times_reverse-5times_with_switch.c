// Motor1--> Forward 5 times and Motor2--> Reverse 5 times using switch 

#include<reg51.h> 

// Motor 1 connections
sbit in1 = P2^0; 
sbit in2 = P2^1; 
sbit en1 = P2^2; 

// Motor 2 connections
sbit in3 = P2^4; 
sbit in4 = P2^5; 
sbit en2 = P2^3; 

// Switches
sbit SW1 = P1^0; 
sbit SW2 = P1^4; 

void delay(); 

void main() 
{ 
    int i; 

    en1 = 1; 
    en2 = 1; 

    while(1) 
    { 
        // Motor1 --> forward 5 times (on press)
        if(SW1 == 0) 
        { 
            for(i = 0; i < 5; i++) 
            { 
                in1 = 1; 
                in2 = 0;   // Forward
                delay(); 

                in1 = 0; 
                in2 = 0;   // Stop
                delay(); 
            } 

            while(SW1 == 0);   //  wait until release
        } 
        else 
        { 
            in1 = 0; 
            in2 = 0; 
        } 

        //  Motor2 --> reverse 5 times (on press)
        if(SW2 == 0) 
        { 
            for(i = 0; i < 5; i++) 
            { 
                in3 = 0; 
                in4 = 1;   // Reverse
                delay(); 

                in3 = 0; 
                in4 = 0;   // Stop
                delay(); 
            } 

            while(SW2 == 0);   //  wait until release
        } 
        else 
        { 
            in3 = 0; 
            in4 = 0; 
        } 
    } 
} 

void delay() 
{ 
    unsigned int i; 
    for(i = 0; i < 50000; i++); 
}