def main():
    time=input()
    convert(time)

def convert(time):
    hour,mins=time.split(":")
    hour=float(hour)
    mins=float(mins)
    food=round((hour+mins/60.0),2)
    
    if 7.0<=food<8.0:
        print("Breakfast time")
    elif 12.0<=food<13.0:
        print("Lunch time")
    elif 18.0<=food<19.0:
        print("dinner time")
    else:
        print("nothing")       
    
if __name__=="__main__":
    main()
