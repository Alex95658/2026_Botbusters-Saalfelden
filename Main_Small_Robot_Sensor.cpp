/*
First Code for the Botball Competition for our small Robot named Slimer with a sensor to detect the ramp
*/

#include <kipr/wombat.h>
#include <iostream>
#include <chrono>
using namespace std;
void first_straight();  
int main()
{
	first_straight();   //initial straight
}
void first_straight()
{
    enable_servos();
    set_servo_position(1, 250);     //Blade down
    msleep(300);
    int i = 0;
    do
    {
		motor(0, 51);       //drive forward until the sensor hits the ramp
        motor(1, -50);
        i++;
        cout << i << endl;
        if (i == 1) msleep(1000);
        msleep(500);
    } while (analog(0) < 1500 || i == 1);
    cout << analog(0) << endl;
	set_servo_position(1, 0);       //Blade angle down
    msleep(1500);
    set_servo_position(1, 250);     //blade angle up
    msleep(300);
    disable_servos();
    msleep(1200);

}