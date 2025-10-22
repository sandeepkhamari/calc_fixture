# Create a static library.
add_library(calc STATIC calc.cpp)
target_include_directories(calc PUBLIC ${CMAKE_SOURCE_DIR}/include/)

# create an executable.
add_executable(calculator main.cpp)
target_include_directories(calculator PUBLIC ${CMAKE_SOURCE_DIR}/include/)
target_link_libraries(calculator PUBLIC calc)

include(GNUInstallDirs)

# install the library, or rather archive(static) and the bin(executable).
install(TARGETS calc
	LIBRARY DESTINATION ${CMAKE_INSTALL_LIBDIR}
	ARCHIVE DESTINATION ${CMAKE_INSTALL_LIBDIR}
	RUNTIME DESTINATION ${CMAKE_INSTALL_BINDIR}
)

# install the include directory.
install(DIRECTORY ${CMAKE_SOURCE_DIR}/include
	DESTINATION ${CMAKE_INSTALL_INCLUDEDIR}
)
