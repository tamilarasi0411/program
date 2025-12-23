k = input("INPUT: ")
new=""
for c in k:
    if c=="a"or c=="A" or c=="e" or c=="E" or c=="i" or c=="I" or c=="u" or c=="U" or c=="o" or c=="O":
        continue
    else:
        new+=c
print("OUTPUT:",new)        