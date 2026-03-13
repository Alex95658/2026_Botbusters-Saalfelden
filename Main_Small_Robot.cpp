/*
First Code for the Botball Competition for our small Robot named Slimer 
*/

#include <kipr/wombat.h>

int main()
{

	int UP = 2047;      //Servo up
	int DOWN = 190;     //servo straight
    int RAMP = 0;       //servo ramp beginning
    int RAMPDOWN = 450;     //servo ramp end

    enable_servos();
    set_servo_position(0, UP);      //Servo reset
    msleep(500);
	set_servo_position(0, DOWN);        //servo straight
    msleep(1000);
    disable_servos();
    
    motor(0, 92);       //ramp straight vorwards
    motor(1, -90);
    msleep(6000);

    enable_servos();        //servo ramp down
    set_servo_position(0, RAMP);
    msleep(100);
    disable_servos();

    motor(0, 92);       //ramp straight vorwards
    motor(1, -90);
    msleep(1000);

    enable_servos();        //servo straight
    set_servo_position(0, DOWN);
    msleep(300);
    disable_servos();

    motor(0, 92);       //ramp straight down
    motor(1, -90);
    msleep(2000);

    enable_servos();        //ramp bottom ramp
    set_servo_position(0, RAMPDOWN);
    msleep(300);    
    disable_servos();

    motor(0, 92);       //ramp
    motor(1, -90);
    msleep(1200);
    
    set_servo_position(0, DOWN);
    msleep(300);
    motor(0, 92);
    motor(1, -90);
    msleep(2800);

    motor(0, -100);     //centering on frame
    motor(1, 100);
    msleep(800);

    enable_servos();        //servo up
    set_servo_position(0, UP);
    msleep(300);
    disable_servos();

    motor(0, 80);       //rotation right 90°
    msleep(850);
    
    motor(0, 92);       //straight vorwards
    motor(1, -90);
    msleep(3000);

    motor(1, 80);       //rotation right 90°
    msleep(1100);

    enable_servos();        //servo straight
    set_servo_position(0, DOWN);
    msleep(300);
    disable_servos();

	motor(0, 80);       //straight vorwards
    motor(1, -80);
    msleep(13500);

	motor(0, -80);      //centering on frame
    motor(1, 80);
    msleep(1000);


	motor(0, -80);      //turning left 90°
    msleep(850);

}