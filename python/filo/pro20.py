import csv
name=input("what your name?")
home=input("what your home?")
with open("student2.csv","a") as file:
    writer=csv.writer(file)
    writer.writerow([name,home])
