students=[]
with open("student.csv") as file:
    for line in file:
        name,house= line.rstrip().split(",")
        students.append(f"{name} is in {house}")
for i in sorted(students):
    print(i)
