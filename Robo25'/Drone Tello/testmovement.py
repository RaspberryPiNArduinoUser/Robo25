from djitellopy import *
from asyncio import *
from info import *
#from emergency import emergency

#stop = emergency()
tello = Tello()

tello.connect(wait_for_state=True)
tello.turn_motor_on()
tello.set_speed(100)
tello.takeoff()
tello.move_forward(20)
tello.move_back(20)
tello.move_right(20)
tello.move_left(20)
tello.move_up(20)
tello.move_down(50)
tello.land()
HardInfo()
#if (tello.get_battery <= 25):
#    print("Battery low:", tello.get_battery())
#    stop()