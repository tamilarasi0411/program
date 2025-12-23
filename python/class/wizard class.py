class wizard:
    def __init__(self,name):
        if not name:
            raise ValueError("missing name")
        self.name=name
    ...
class student(wizard):
    def __init__(self,name,house):
        super().__init__(name)
        self.house=house
    ...
class professor(wizard):
    def __init__(self,name,subject):
        super().__init__(name)
        self.subject=subject
    ...

wizard=wizard("albus")
student=student("harry","gryfindor")
professor=professor("severus","defense against the dark arts")    

...