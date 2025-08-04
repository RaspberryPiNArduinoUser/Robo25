from asyncio import *
from djitellopy import Tello
from emergency import *

tello = Tello()
tello.connect()
tello.set_speed(90)
tello.enable_mission_pads()
tello.turn_motor_on()

def main():
    print("Battery: ", tello.get_battery())
    tello.takeoff()
    tello.move_forward(150)
    tello.get_mission_pad_id(1)
    tello.move_back(150)
    tello.land()

def end():
    print("Battery:", tello.get_battery())
    print("Temperature:", tello.get_temperature())
    print("Time", tello.get_flight_time())
    print("Current State: ", tello.get_current_state())

if __name__ == "__main__":
    main()
    end()