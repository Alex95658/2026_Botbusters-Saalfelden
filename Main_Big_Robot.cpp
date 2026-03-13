/*
Third Code for the Botball Competition for our second, Bigger Robot
*/

#include <kipr/wombat.h>

int main()
{
    set_servo_position(1, 500);
    msleep(300);
    
    motor(0, -90);      //Vorwards
    motor(1, -90);
    motor(2, 90);
    motor(3, 90);
    msleep(3000);


    motor(0, 90);       //right
    motor(1, -90);
    motor(2, 90);
    motor(3, -90);
    msleep(1500);

    while (digital(0) == 0) {
    
		motor(0, -90);      //Vorwards until it hits the wall
        motor(1, -90);
        motor(2, 90);
        motor(3, 90);
    }

	set_servo_position(1, 0);       //Claw down
    msleep(300);
    disable_servos();

    return 0;
}
