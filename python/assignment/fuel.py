while True:
    try:
        num=input("fraction(X/Y):")
        x,y=num.split("/")
        x=int(x)
        y=int(y)
        if  y== 0 or x>y:
            continue
        percentage = (x / y) * 100
        rounded = round(percentage)
        if rounded <= 1:
             print("E")
        elif rounded >= 99:
             print("F")
        else:
             print(f"{rounded}%")

    except ValueError:
        continue

    except ZeroDivisionError:
        continue

