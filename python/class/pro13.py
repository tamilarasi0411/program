class students:
    def __init__(self,name,house):
        if not name:
            raise ValueError("missing name")
        if  house not in ["gryfindor","hufflrpuff","ravenclaw","slytherin"]:
            raise ValueError("Invalid house")
        self.name=name
        self.house=house
def main():
    student=get_student()
    print(f"{student.name} from {student.house}")
def get_student():
    name=input("name:")
    house=input("house:")
    return students(name,house)
if __name__=="__main__":
    main()                      
