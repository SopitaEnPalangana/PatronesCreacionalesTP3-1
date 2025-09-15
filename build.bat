g++ -I./include -c ./src/artdeco.cpp
g++ -I./include -c ./src/modern.cpp
g++ -I./include -c ./src/victorian.cpp
g++ -I./include -c main.cpp

g++ artdeco.o modern.o victorian.o main.o -o app.exe

DEL *.o

app.exe