names = ["Harsh", "Rahul", "Ayush", "Divyansh"]
search_name = input("Enter name to search: ")

if search_name in names:
    print("Name exists in the list.")
else:
    print("Name does not exist.")