price_list = ["01", "Banana", 5.00, "unit",
              "02", "Mango", 20.00, "kg",
              "03", "Apple", 15.00, "kg",
              "04", "Papaya", 25.00, "unit",
              "05", "Guava", 15.00, "kg"]

item = input("Enter name: ")
found = False  

for i in range(0, len(price_list), 4):
    if price_list[i +1] == item:  
        print("Taka only", price_list[i + 2])
        found = True
        break
        

if not found:
    print("Not Found.")
