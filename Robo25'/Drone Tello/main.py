import time
from djitellopy import *
from emergency import *
import info
import batterycheck

stop = emergency()

tello = Tello()

tello.connect(wait_for_state=True)

batterycheck.battery_check()
tello.turn_motor_on()
tello.set_speed(90)
info.HardInfo()
info.SoftInfo()

def main():
    tello.takeoff()
    time.sleep(1)
    tello.move_right(60)
    tello.move_forward(300)
    tello.move_down(20)
    tello.move_right(170)
    tello.move_up(95)
    tello.move_forward(300)
    tello.move_up(50)
    tello.move_left(200)
    tello.move_down(105)
    tello.move_forward(300)
    tello.move_down(80)

def end():
    tello.land()
    print("Flight completed.")
    info.HardInfo()

if __name__ == "__main__":
    main()
    time.sleep(1)
    end()

# This code initializes a Tello drone, connects to it, and performs a series of movements including takeoff, moving up, forward, rotating, moving down, and landing. It also prints the battery status and ends the connection after the flight is completed.
