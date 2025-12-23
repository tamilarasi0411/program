class student:
    def __init__(self,name,house):
        if not name:
            raise ValueError("missing name")
        if house not in["gryfindor","hufflepuff","revenclaw","slytherin"] :
            raise ValueError("invalid house")
        self.name=name
        self.house=house
    def __str__(self):
        return f"{self.name} from {self.house}"
def main():
    student=get_student()
    print(student)
def get_student():
    name=input("name:")
    house=input("house:")
    return student(name,house)
if __name__=="__main__":
    main()                        


