# cs121-project-6

'''
includes fstream, sstream, and iostream
'''

## main algorithm
```
initiate fstream inFile to manage file
create temporary string currentLine
create stringstreams for converting string to int(converter) and text storage(ss)
create ints for first number, second number, and their sum
create temporary strings to store strings separated from current line

open the file "data.csv" with inFile

while current line in file has text:
  clear ss and converter
  set ss and converter to empty strings ""
  
  store current line in ss
  
  get first number from string, store in first temp var
  get second number from string, store in second temp var
  get word from end of string, store in text variable

  send first number string to converter
  recieve converted string into first number int
  clear converter and set as empty string ""
  send second number string to converter
  recieve converted string into second number int

  sum = first num + second num
  
  for values of i from 0 to sum:
    output text variable with a space
  output newline

close file
```
