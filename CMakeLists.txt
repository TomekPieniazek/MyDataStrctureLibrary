cmake_minimum_required(VERSION 4.0)
project(MyDataStrctureLibrary)

set(CMAKE_CXX_STANDARD 20)

add_executable(MyDataStrctureLibrary main.cpp
        include/LinkedList/LinkedList.h
        src/LinkedList/LinkedList.cpp
        include/LinkedList/LinkedListNode.h
        src/LinkedList/LinkedListNode.cpp)
