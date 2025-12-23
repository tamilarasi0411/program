class students:
    def __init__(self,name,house):
        if not name:
            raise ValueError("missing name")
        if house not in ["gryfindor","hufflepuff","ravenclaw","slytherin"]:
            raise ValueError("invalid house")
        self.name=name
        self.house=house
    def __str__(self):
        return f"{self.name} from {self.house}"

def main():
    s =get_student()
    s.name="hello"
    s.house="Number four,Privet Drive"
    print(s)

def get_student():
    name=input("Name:")
    house=input("House:")
    return students(name,house)

main()    
        


