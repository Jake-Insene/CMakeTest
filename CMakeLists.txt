cmake_minimum_required(VERSION 3.21)
project("My Application")

foreach(flag_var
        CMAKE_CXX_FLAGS CMAKE_CXX_FLAGS_DEBUG
        CMAKE_CXX_FLAGS_RELEASE CMAKE_CXX_FLAGS_RELWITHDEBINFO
        CMAKE_CXX_FLAGS_MINSIZEREL
    )
        string(REPLACE "/RTC1" "" ${flag_var} "${${flag_var}}")
        string(REPLACE "/RTCsu" "" ${flag_var} "${${flag_var}}")
        string(REPLACE "/EHsc" "" ${flag_var} "${${flag_var}}")
        set(${flag_var} "${${flag_var}}" CACHE STRING "" FORCE)
endforeach()

add_executable("my_application" main.cpp)
target_compile_options(
    "my_application" PUBLIC
    "/W3"  "/Oi" "/Zl" "/GS-" "/GR-" "/EHs-" "/EHc-" "/Zc:threadSafeInit-"
)
target_link_options("my_application" PUBLIC "/NODEFAULTLIB:msvcrt.lib" "/NODEFAULTLIB:libcmt.lib" "/ENTRY:EntryPoint")
