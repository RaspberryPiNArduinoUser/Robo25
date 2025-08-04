from djitellopy import *
import info
import time

tello = Tello()

tello.connect()

print("Battery Check")
time.sleep(1)

def battery_check():
    if tello.get_battery() >= 30:
        print("Loud and Clear")
        print("Battery:", tello.get_battery())
        return True

    else:
        print("Please feed me electric")
        print("Battery:", tello.get_battery())
        return False
    
battery_check()
HardInfo = info.HardInfo()
SoftInfo = info.SoftInfo()