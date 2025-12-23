def main():
    x=int(input("X:"))
    if is_even(x):
        print("EVEN")
    else:
        print("ODD")
def is_even(n):
    return True if n%2==0 else False
main()                    

