name=input("what's your name:")
file=open("tamil1.txt","a")
file.write(f"{name}\n")
file.close()
