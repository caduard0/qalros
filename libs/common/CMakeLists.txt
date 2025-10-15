set(LIB_NAME "common")

add_library(${LIB_NAME} INTERFACE)
add_library("${PROJECT_NAME}:${LIB_NAME}" ALIAS ${LIB_NAME})

set_target_properties(${LIB_NAME} PROPERTIES
					  OUTPUT_NAME ${LIB_NAME}
                      VERSION ${PROJECT_VERSION_MAJOR}.${PROJECT_VERSION_MINOR}
                      SOVERSION ${PROJECT_VERSION_MAJOR})

target_include_directories(${LIB_NAME} INTERFACE 
	"$<BUILD_INTERFACE:${CMAKE_CURRENT_SOURCE_DIR}/include>"
    "$<INSTALL_INTERFACE:${CMAKE_INSTALL_INCLUDEDIR}>")


# CHECK BUILD EXAMPLES
#add_executable(example "${CMAKE_CURRENT_SOURCE_DIR}/examples/example.cpp>")

#target_link_libraries(example PUBLIC ${LIB_NAME})
