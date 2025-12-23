filename=input("Filename:").lower().strip()
if "." in filename:
  x,y=filename.rsplit(".",1)
  if y=="gif":
    print("image/gif")
  elif y=="jpg" or y=="jpeg":
    print("image/jpeg")
  elif y=="png":
    print("image/png")
  elif y=="pdf":
    print("application/pdf")
else:
    print("application/octet-stream")            
