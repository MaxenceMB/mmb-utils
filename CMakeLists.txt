cmake_minimum_required(VERSION 3.28)

project(mmbUtils
    VERSION 0.1.0
    DESCRIPTION "Utility library used in most MMB C++ projects."
    LANGUAGES CXX)

add_library(mmbUtils STATIC
    # Logs
    mmbUtils/include/mmb/Logs.h
    mmbUtils/include/mmb/logs/Modifier.h
    mmbUtils/include/mmb/logs/Printer.h
    mmbUtils/include/mmb/logs/Printer.inl

    mmbUtils/src/logs/Modifier.cpp
    mmbUtils/src/logs/Printer.cpp

    # Bits
    mmbUtils/include/mmb/Bits.h
    mmbUtils/include/mmb/bits/BitsHandler.h
    mmbUtils/include/mmb/bits/BitsHandler.inl

    mmbUtils/src/bits/BitsHandler.cpp

    # Algorithms
    mmbUtils/include/mmb/Algorithms.h
    mmbUtils/include/mmb/algorithms/StringAlgorithms.h

    mmbUtils/src/algorithms/StringAlgorithms.cpp

    # Maths
    mmbUtils/include/mmb/Maths.h
    mmbUtils/include/mmb/maths/QuickMaths.h
    mmbUtils/include/mmb/maths/QuickMaths.inl
)
add_library(mmb::Utils ALIAS mmbUtils)

target_include_directories(mmbUtils PUBLIC
    # <mmb/Logs.h>
    $<BUILD_INTERFACE:${CMAKE_CURRENT_SOURCE_DIR}/mmbUtils/include>
)

target_compile_features(mmbUtils PUBLIC cxx_std_20)

if(MSVC)
    target_compile_options(mmbUtils PRIVATE /W4 /permissive- /utf-8)
else()
    target_compile_options(mmbUtils PRIVATE -Wall -Wextra -Wpedantic)
endif()

set_target_properties(mmbUtils PROPERTIES FOLDER "external")
