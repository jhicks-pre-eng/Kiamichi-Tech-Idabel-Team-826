#include <kipr/wombat.h>
void Drive(int distance);
void Rturn(float degree);
void LCrab(int distance);
void RCrab(int distance);
int RR = 0; // right rear wheel
int LR = 1; // left rear wheel
int RF = 2; // front right wheel
int LF = 3; // left front wheel 
int arm = 0; 
int claw= 1;
int main()
{
    printf("Hello World\n");
    enable_servos(arm); enable_servos(claw);
    set_servo_position(arm,1880); msleep(500); // Sets the arm down.
    set_servo_position(claw,1050); msleep(500); //close claw
    RCrab(1500);
    msleep(500);
    ao();
    return 0;
}

/////// Functions////////
void Rturn(float degree)
{
cmpc(1);
        while (gmpc(1)<degree*21)
        {
            motor(RR,-30);
            motor(LR,75);
            motor(RF,-30);
            motor(LF,75);
        }
}   
    
void Drive(int distance)
{
cmpc(0);
	while (gmpc(0)<distance-20)
    {
    motor(RR,80);
    motor(LR,75);
    motor(RF,75);
    motor(LF,-75);
    }
 }
	
void LCrab(int distance)
{
cmpc(1);
    while (gmpc(1)<distance) 
    {
        motor(RR,95);
        motor(LR,-85);
        motor(RF,-85);
        motor(LF,-85);
    }
    }
void RCrab(int distance)
{
cmpc(0);
    while (gmpc(0)<distance) 
    {
        motor(LF,-50); motor(RF,-50);
        motor(LR,-50); motor(RR,50);
        
    }
}

	