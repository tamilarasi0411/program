name=input("what's your name:")
with open("tami1.txt","a") as file:
    file.write(f"{name}\n")
