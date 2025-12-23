def replace(text):
    text=text.replace(":)","😊")
    text=text.replace(":(","🙁")
    return text
def main():
    name=input()
    new=replace(name)
    print(new)
main()    

