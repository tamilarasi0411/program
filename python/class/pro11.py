class student:
    def __init__(self,name,house):
        self.name=name
        self.house=house
def main():
    s=get_student()
    print(f"{s.name} from {s.house}")     
def get_student():
    name=input("name:")
    house=input("house:")
    s=student(name,house)
    return s
if __name__=="__main__":
    main()       
