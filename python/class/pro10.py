class student:
    ...
def main():
    s=get_student()
    print(f"{s.name} from {s.house}")
def get_student():
    s = student()
    s.name=input("name:")
    s.house=input("house:")
    return s
if __name__=="__main__":
    main()            
