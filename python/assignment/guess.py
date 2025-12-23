import random

while True:
    n=input("Level:")
    if n.isdigit():
        n=int(n)
        if n>0:
            break
    else:
        continue

random.randint(1,n)
num=random.randint(1,n)    
while True:
    guess=input("guess:") 
    if guess.isdigit():
        guess=int(guess)
        if guess>0:
            if guess>num:
                print("too large") 
            elif guess<num:
                print("too small")
            elif guess==num:
                print("just right!")
                break
    else:
        continue   
