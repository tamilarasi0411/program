s=input("CamelCase:")
new="_"
result=""
for c in s:
    if c.islower():
        result+=c 
    if c.isupper():
        result= result+new+c.lower()
print("Snake_case:",result)        
        