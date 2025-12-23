import random
class Hat:
    houses=["gryfindor","hufflepuff","ravenclaw","slytherin"]

    @ classmethod
    def sort(cls,name):
        print(name,"is in",random.choice(cls.houses))
Hat.sort("Harry")        
