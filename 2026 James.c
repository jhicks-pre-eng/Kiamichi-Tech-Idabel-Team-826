#include <kipr/wombat.h>
void Drive(int distance);
void Rturn(float degree);
void LCrab(int distance);
void RCrab(int distance);
void Back(int distance);
void SLCrab(int distance);
int RR = 0; // right rear wheel
int LR = 1; // left rear wheel
int RF = 2; // front right wheel
int LF = 3; // left front wheel //also motor is revered so negative is positive and positive is negative
int arm = 0; 
int claw= 1;
int main()
{
    printf("Hello World\n");
    enable_servos(arm); enable_servos(claw);
    SLCrab(300); ao(); msleep(10);            // sets up for pom and move blocks
    Back (-200); ao(); msleep(10); 
    SLCrab(300); ao(); msleep(10); 
    Back (-200); ao(); msleep(10);
    SLCrab(300); ao(); msleep(10); 
    Back (-200); ao(); msleep(10);
    SLCrab(300); ao(); msleep(10);
    Back (-230); ao(); msleep(10);
    SLCrab(300); ao(); msleep(10); 
    Back(-200); ao(); msleep(10);             // sets up to lower arm
    SLCrab(200); ao(); msleep(10);            //also set up
    Back (-200); ao(); msleep(10);
    SLCrab(350); ao(); msleep(10); 
    Back (-200); ao(); msleep(10);
    SLCrab(360); ao(); msleep(10);
    set_servo_position(claw,200); msleep(500); //opens claw
    set_servo_position(arm,1875); msleep(500); // Sets the arm down.
    set_servo_position(claw,1135); msleep(500); //close claw
    set_servo_position(claw,710); msleep(500);  //opens claw back up to funnel poms
    RCrab(2200);  ao(); msleep(500);           //move right to funnel pom
    set_servo_position(claw,1135); msleep(500); //close claw
    LCrab(2400); ao(); msleep(500);
    Drive (2040+5); ao(); msleep(500);           //pull forward before rturn skibidi
    Rturn(145-2); ao(); msleep(500);             //Right Turn lining up
    set_servo_position(claw,400); msleep(500); //opens claw
    set_servo_position(arm,1880); msleep(500); // after closing avoids tape
    Drive(4000); ao(); msleep(500);            // grab pom
    set_servo_position(claw,1135); msleep(500); // close claw after pom
    set_servo_position(arm,1850); msleep(500);// raises arm to avoid tape
    
    Drive(11000); ao(); msleep(500);            //take poms to end basket
    LCrab(1600); ao(); msleep(500);            //move to the left to make right turn
    Rturn(145); ao(); msleep(300);             //makes right turn 
    LCrab(850); ao(); msleep(300);             //left before deposit
    set_servo_position(arm,1706); msleep(500); //arm for deposit
    Drive (450+50); ao(); msleep(500);            //into basket
    set_servo_position(claw,635); msleep(500);
    set_servo_position(arm,1780); msleep(100);
    set_servo_position(arm,1685); msleep(100);
    set_servo_position(arm,1780); msleep(100);
    set_servo_position(arm,1685); msleep(100);
    set_servo_position(arm,1780); msleep(100);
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
            motor(LF,-75);
        }
}   
    
void Drive(int distance)
{
cmpc(0);
	while (gmpc(0)<distance-20)
    {
    motor(RR,90);
    motor(LR,90);
    motor(RF,90);
    motor(LF,-90);
    }
 }
	
void LCrab(int distance)
{
cmpc(1);
    while (gmpc(1)<distance) 
    {
        motor(LF,80); motor(RF,80);
        motor(LR,80); motor(RR,-80);
    }
    }
void RCrab(int distance)
{
cmpc(0);
    while (gmpc(0)<distance) 
    {
        motor(LF,-80); motor(RF,-80);
        motor(LR,-80); motor(RR,80);
        
    }
}
void Back(int distance)
{
cmpc(0);
	while (gmpc(0)>distance)
    {
    motor(RR,-65);
    motor(LR,-60);
    motor(RF,-60);
    motor(LF,60);
    }
 }
void SLCrab(int distance)
{
cmpc(1);
    while (gmpc(1)<distance) 
    {
        motor(LF,50); motor(RF,50);
        motor(LR,50); motor(RR,-50);
    }
    }