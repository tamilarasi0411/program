import csv
name=input("what your name?")
home=input("what your home?")
with open("student2.csv","a") as file:
    writer=csv.DictWriter(file,fieldnames=["name","home"])
    writer.writerow({"name":name,"home":home})