class students:
    def __init__(self,name,house,patronous = None):
        if not name:
            raise ValueError("missing name")
        if house not in["gryfindor","rufflepuff","ravenclaw","slytherin"]:
            raise ValueError("invalid house")
        if patronous not in["stag","otter","jack russell"]:
            raise ValueError("invalid patronous")
        self.name=name
        self.house=house
        self.patronous=patronous

    def __str__(self):
        return f"{self.name} from {self.house}"

    def charm(self):

        match self.patronous:

           case "stag":
             return "😐"
           case "otter":
             return "😊"
           case "jack russel":
             return "😶" 
           case _:
             return "🙃" 
def main():
    student=get_student()
    print("expecto patronum!")
    print(student.charm())
    print(student)

def get_student():
    name=input("name:")
    house=input("house:")
    patronous=input("patronous:") or None
    return students(name,house,patronous)

if __name__=="__main__":
    main()                      



