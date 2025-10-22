# create an executable.
add_executable(test_calc test_calc.cpp)
#target_include_directories(test_calc PUBLIC ${CMAKE_SOURCE_DIR}/include/)

# link libraries.
target_link_libraries(test_calc PRIVATE calc)
target_link_libraries(test_calc 
	              PUBLIC
		      /usr/lib/libgtest.a
		      /usr/lib/libgtest_main.a
)

# enable testing.
#enable_testing()
include(CTest)
include(GoogleTest)

# discover tests when we run it using ctest.
gtest_discover_tests(test_calc)
