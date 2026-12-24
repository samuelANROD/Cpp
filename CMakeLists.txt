cmake_minimum_required(VERSION 3.16)

project(Cpp LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# BASIC AND SINTAX 

add_executable(Hello_World Hello_World/main.cpp)

add_executable(arithmetic sintax_and_basic/arithmetic.cpp)

add_executable(exemples sintax_and_basic/exemples.cpp)

add_executable(variables sintax_and_basic/variables.cpp)

add_executable(constants sintax_and_basic/constants.cpp)

add_executable(conversion sintax_and_basic/conversion.cpp)

add_executable(operators sintax_and_basic/operators.cpp)

add_executable(structure sintax_and_basic/structure.cpp)

add_executable(enumeration sintax_and_basic/enumeration.cpp)

add_executable(reference sintax_and_basic/reference.cpp)

add_executable(pointers sintax_and_basic/pointers.cpp)

# ERRO HANDLING

add_executable(try_catch error_handling/try_catch.cpp)

add_executable(fail error_handling/fail.cpp)

# CONTROL FLOW(CONDITIONALS)

add_executable(bool control_flow/booleanos.cpp)

add_executable(if_else control_flow/if_else.cpp)

add_executable(switch control_flow/switch.cpp)

# LOOPS

add_executable(do_while loops/do_while.cpp)

add_executable(while loops/while.cpp)

add_executable(for loops/for.cpp)

# ARRAYS

add_executable(array arrays/array_basic.cpp)

add_executable(get_array_size arrays/get_array_size.cpp)

# FUNCTIONS

add_executable(function functions/function.cpp)

add_executable(return functions/return.cpp)

add_executable(pass_by_reference functions/pass_by_reference.cpp)

add_executable(pass functions/pass.cpp)

add_executable(return_types functions/return_types.cpp)

add_executable(scope functions/scope.cpp)

add_executable(lambda functions/lambda.cpp)

# OOP

add_executable(class_obj OOP/class_obj.cpp)

add_executable(methods OOP/methods.cpp)

add_executable(constructors OOP/constructors.cpp)

add_executable(destructors OOP/destructors.cpp)

add_executable(pointers_OOP OOP/pointers_OOP.cpp)

add_executable(access OOP/access.cpp)

add_executable(encapsulation OOP/encapsulation.cpp)

add_executable(friend_function OOP/friend_function.cpp)

add_executable(inheritance OOP/inheritance.cpp)

add_executable(inheritance_multilevel OOP/inheritance_multilevel.cpp)

add_executable(inheritance_multiple OOP/inheritance_multiple.cpp)

add_executable(polymorphism OOP/polymorphism.cpp)

add_executable(class_abstract OOP/class_abstract.cpp)