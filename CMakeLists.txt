cmake_minimum_required(VERSION 3.20)

project(mazeerator
    VERSION 1.0
    LANGUAGES CXX
)

# Require C++20
set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

# Support clangd
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

add_library(maze STATIC)
target_sources(maze PRIVATE
    src/mazetypes/usermaze.h
    src/mazetypes/usermaze.cpp
    src/mazetypes/triangularmaze.h
    src/mazetypes/triangularmaze.cpp
    src/mazetypes/rectangularmaze.h
    src/mazetypes/rectangularmaze.cpp
    src/mazetypes/honeycombmaze.h
    src/mazetypes/honeycombmaze.cpp
    src/mazetypes/hexagonalmaze.h
    src/mazetypes/hexagonalmaze.cpp
    src/mazetypes/circularmaze.h
    src/mazetypes/circularmaze.cpp
    src/mazetypes/circularhexagonmaze.h
    src/mazetypes/circularhexagonmaze.cpp
    src/maze/maze.h
    src/maze/maze.cpp
    src/maze/cellborder.h
    src/maze/cellborder.cpp
    src/algorithms/spanningtreealgorithm.h
    src/algorithms/spanningtreealgorithm.cpp
    src/algorithms/prim.h
    src/algorithms/prim.cpp
    src/algorithms/looperasedrandomwalk.h
    src/algorithms/looperasedrandomwalk.cpp
    src/algorithms/kruskal.h
    src/algorithms/kruskal.cpp
    src/algorithms/depthfirstsearch.h
    src/algorithms/depthfirstsearch.cpp
    src/algorithms/breadthfirstsearch.h
    src/algorithms/breadthfirstsearch.cpp
)

# Make the headers public for consumer projects
target_include_directories(maze PUBLIC 
    ${CMAKE_CURRENT_SOURCE_DIR}/src/algorithms
    ${CMAKE_CURRENT_SOURCE_DIR}/src/maze
    ${CMAKE_CURRENT_SOURCE_DIR}/src/mazetypes
)

target_compile_features(maze PUBLIC cxx_std_20)

add_executable(mazetest)
target_sources(mazetest PRIVATE tests/test_maze.cpp)
target_compile_features(mazetest PRIVATE cxx_std_20)
target_link_libraries(mazetest PRIVATE maze)

add_executable(mazegen)
target_sources(mazegen PRIVATE src/main.cpp)
target_compile_features(mazegen PRIVATE cxx_std_20)
target_link_libraries(mazegen PRIVATE maze)

