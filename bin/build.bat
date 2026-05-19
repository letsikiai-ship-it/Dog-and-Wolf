@echo off

echo compiling...
g++ -std=c++20 -fmodules-ts -c animal.cpp -o animal.o
g++ -std=c++20 -fmodules-ts -c main.cpp -o main.o

echo linking...
g++ -std=c++20 animal.o main.o -o programe.exe

echo starting program...
programe.exe

pause 