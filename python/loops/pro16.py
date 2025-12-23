student=[
    {"name":"harry","house":"gryfindor","patronous":"otter"},
    {"name":"hermoine","house":"gryfindor","patronous":"stag"},
    {"name":"ron","house":"gryfindor","patronous":None },
]
for name in student:
    print(name["name"],name["house"],name["patronous"],sep=",")
