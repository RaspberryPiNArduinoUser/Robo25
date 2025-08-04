from djitellopy import *

tello = Tello()

def HardInfo():
    print("Battery: ", tello.get_battery())
    print("Temp: ", tello.get_temperature())
    print("Flight Time", tello.get_flight_time())
    print("Current State: ", tello.get_current_state())

def SoftInfo():
    print("S/N: ", tello.query_serial_number())
    print("SDK Version", tello.query_sdk_version())

SoftInfo()
HardInfo()