#include <kipr/wombat.h>
int RF = 0;
int RR = 2;
int LR = 3;
int LF = 1;
void DriveForward(int distance); 
void DriveBackward(int distance);
void RightTurn(float degree);
void LeftTurn(float degree);
void Pickup();
void Drop();
void Pause();
void LineUp();

///servos yet to be made a function


int main()
///////////////////////COMMAND BOX///////////////////////////////////////////////////
{
    //driving dooown the ramp/scoopy pompoms
DriveBackward(-16000);
Pause();
LineUp();
Pause();
DriveBackward(-2000);
Pause();
    //turning toward cone
LeftTurn(15);
Pause();
DriveForward(2200);
Pause();   
LeftTurn(10);
Pause();   
DriveForward(300);
Pause();
LeftTurn(65);
Pause();
DriveForward(700);
Pause();
LineUp();
Pause();
DriveForward(2600);
Pause();
RightTurn(95);
Pause();
DriveForward(4100);
Pause();
LeftTurn(21);
Pause();
DriveForward(1500);
Pause();
    //picking up the cone
Pickup();
//heading back
DriveBackward(-1500);
Pause();
RightTurn(21);
Pause();
DriveBackward(-4100);
Pause();
LeftTurn(90);
Pause();
DriveBackward(-1750);
Pause();
LineUp();
Pause();
DriveBackward(-750);
Pause();
RightTurn(105);
Pause();
DriveForward(1600);
Pause();
LineUp();
Pause();
DriveForward(13000);
Pause();
LeftTurn(20);
Pause();
DriveForward(1000);
Pause();
Drop();
    
return 0;
}
///////////////////////COMMAND BOX///////////////////////////////////////////////////
void DriveForward(int distance)
{
    cmpc(0);
    while (gmpc(0)<distance-20)
    {
        motor(LF,-75);motor(RF,75);
        motor(LR,-75);motor(RR,75);
    }
}
void DriveBackward(int distance)
{
    cmpc(0);
    while (gmpc(0)>distance-20)
    {
        motor(LF,69);motor(RF,-70); 
        motor(LR,69);motor(RR,-70); 
    }
}
void LeftTurn(float degree)
{
    cmpc(3);
    while (gmpc(3)<degree*21)
    {
        motor(LF,75);motor(RF,30);
        motor(LR,75);motor(RR,30);
    }
}
void RightTurn(float degree)
{
    cmpc(2);
    while (gmpc(2)>degree*-21)
    {
        motor(LF,-30);motor(RF,-75);
        motor(LR,-30);motor(RR,-75);
    }
}
void Pickup()
{
    enable_servo(1);
    set_servo_position(1,470);//pulls string back
    msleep(500);
    enable_servos(0);
    set_servo_position(0,1400);//lower arm
    msleep(2000);
    enable_servo(1);
    set_servo_position(1,2047);//loosen string
    msleep(500);
    enable_servos(0);
    msleep(500);
    set_servo_position(0,0);//raise arm
    msleep(1000);
}
void Drop()
{
    enable_servo(1);
    enable_servos(0);
    set_servo_position(0,1400);//lower arm
    msleep(2000);
    set_servo_position(1,470);//pulls string back
    msleep(500);
    set_servo_position(0,0);//raise arm
    msleep(1000);
    set_servo_position(1,2047);//loosen string
    msleep(500);
}   
void Pause()
{
    ao();
msleep(500);
}
void LineUp()
{
while ((analog(5)<4000)||(analog(0)<4000))  //left or right not on black
{
    if ((analog(5)<4000)&&(analog(0)>=4000))  //right not on black
    {
        motor(0,75);
        motor(1,75);
        motor(2,75);
        motor(3,75);  //turn left
        
    }
    else if ((analog(5)>=4000)&&(analog(0)<4000))  //left not on black
    {
        motor(0,-75);
        motor(1,-75);
        motor(2,-75);
        motor(3,-75); //turn right
        
    }
    else
    {
        motor(0,75);
        motor(1,-75);
        motor(2,75);
        motor(3,-75);  // just keep going forwards
    }
        motor(0,0);
        motor(1,0);
        motor(2,0);
        motor(3,0);
    
}
}
