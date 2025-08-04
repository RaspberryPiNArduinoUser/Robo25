from djitellopy import *

tello = Tello()

def emergency():
    tello.connect()
    tello.emergency()