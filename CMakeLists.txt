cmake_minimum_required(VERSION 3.10)

project(LostMagicGame)

add_subdirectory(external/googletest)

add_executable(menuAndCharacter src/mainMenu.cpp src/interactiveMenu.cpp src/character.cpp src/main.cpp)

add_executable(test_all test/test_character.cpp test/test_interactiveMenu.cpp test/test_mainMenu.cpp src/mainMenu.cpp src/interactiveMenu.cpp src/character.cpp)

target_link_libraries(menuAndCharacter gtest gtest_main)
target_link_libraries(test_all gmock gtest gmock_main gtest_main)

target_compile_features(menuAndCharacter PUBLIC cxx_std_11)

enable_testing()
add_test(NAME LostMagicTests COMMAND menuAndCharacter)
