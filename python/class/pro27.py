import random
class Hat:
    def __init__(self):
        self.house=["gryfindor","hufflepuff","ravenclaw","slytherin"]
    def sort(self,name):
        print(name,"is in",random.choice(self.house))
hat=Hat()
cat=Hat()
hat.sort("Harry")   
cat.sort("tamil")         
