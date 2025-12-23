num=input()
x,y,z=num.split(" ")
x=float(x)
z=float(z)
if y=="+":
    add=round(x+z,1)
    print(add)
elif y=="-":
    sub=round(x-z,1)
    print(sub)
elif y=="*":
    mul=round(x*z,1)
    print(mul)
elif y=="/":
    div=round(x/z,1)
    print(div)

