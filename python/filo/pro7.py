with open("tamil1.txt") as file:
    line=file.readlines()
for name in line:
    print("hello,",name.strip())
