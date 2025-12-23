class students:
    def __init__(self,name,house):
        self.name=name
        self.house=house
    def __str__(self):
        return f"{self.name} from {self.house}"
    @classmethod
    def get(cls):
        name=input("name:")
        house=input("house:")
        return cls(name,house)
def main():
    s =students.get()  
    print(s)

main()                  
