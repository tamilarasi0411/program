num=input("Number: ")
add=0
if num[0]=="4"and len(num)==16:
        for i in range(0,len(num),2):
            if num[i].isdigit():
                mul=int(num[i])*2
                if mul>9:
                    sum=(mul%10)+(mul//10)
                    add=add+sum
                else:
                    add+=mul                
        for i in range(1,len(num),2):
            if num[i].isdigit():
                add+=int(num[i])
                div=add%10
        if(div==0):
            print("VISA")
        else:
            print("INVALID")   
    
else:
    print("NOT VISA NUMBER")               
