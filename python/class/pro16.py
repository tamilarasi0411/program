class students:
    def __init__(self,name,house,patronous):
        if not name:
            raise ValueError("missing name")
        if house not in["gryfindor","hufflepuff","ravenclaw","slytherin"]:
            raise ValueError("invalid house")
        self.name=name
        self.house=house
        self.patronous=patronous    
    def __str__(self):
        return f"{self.name} from {self.house}"
def main():
    student=get_student()
    print(student)
def get_student():
    name=input("name:")
    house=input("house:")
    patronous=input("patronous:")
    return students(name,house,patronous)
if __name__=="__main__":
    main()                
