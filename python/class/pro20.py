class students:
    def __init__(self,name,house):
        self.name=name
        self.house=house
    def __str__(self):
        return f"{self.name} from {self.house}"

    @property
    def name(self):
        return self._name

    @name.setter
    def name(self,name):
        if not name:
            raise ValueError("missing name") 
        self._name=name

    @property
    def house(self):
        return self._house

    @house.setter
    def house(self,house):
        if house not in["gryfindor","hufflepuff","ravenclaw","slytherin"]:
            raise ValueError("invalid house")
        self._house=house

def main():
    s=get_student()
    print(s)        

def get_student():
    name=input("name:")
    house=input("house:")
    return students(name,house)

main()        
                       
