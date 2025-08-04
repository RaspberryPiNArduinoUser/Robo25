from djitellopy import *
import time


tello = Tello()

tello.connect()
tello.set_speed(90)

tello.turn_motor_on()
time.sleep(3)

#tello.takeoff()
#tello.land()
#tello.move_right(35) # Adjusted to match the main.py changes
#tello.land()

tello.turn_motor_off()
info.HardInfo()
tello.end()