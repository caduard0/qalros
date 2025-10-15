set(LIB_NAME "lib_example")

add_library(${LIB_NAME} STATIC "src/lib_example.cpp")
add_library("${PROJECT_NAME}:${LIB_NAME}" ALIAS ${LIB_NAME})

set_target_properties(${LIB_NAME} PROPERTIES
					  OUTPUT_NAME ${LIB_NAME}
                      VERSION ${PROJECT_VERSION_MAJOR}.${PROJECT_VERSION_MINOR}
                      SOVERSION ${PROJECT_VERSION_MAJOR})

target_include_directories(${LIB_NAME} PUBLIC 
	"$<BUILD_INTERFACE:${CMAKE_CURRENT_SOURCE_DIR}/include>"
    "$<INSTALL_INTERFACE:${CMAKE_INSTALL_INCLUDEDIR}>")

target_include_directories(${LIB_NAME} PRIVATE 
	"${CMAKE_CURRENT_SOURCE_DIR}/src>"
    "${CMAKE_CURRENT_BINARY_DIR}/src>")

target_link_libraries(${LIB_NAME} PUBLIC common)

# CHECK BUILD EXAMPLES

add_executable(example "${CMAKE_CURRENT_SOURCE_DIR}/examples/example.cpp")

target_link_libraries(example PUBLIC "${PROJECT_NAME}:${LIB_NAME}")
