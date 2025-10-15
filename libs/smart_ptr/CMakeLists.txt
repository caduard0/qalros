set(LIB_NAME "smart_ptr")

add_library(${LIB_NAME} INTERFACE)
add_library("${PROJECT_NAME}:${LIB_NAME}" ALIAS ${LIB_NAME})

set_target_properties(${LIB_NAME} PROPERTIES
					  OUTPUT_NAME ${LIB_NAME}
                      VERSION ${PROJECT_VERSION_MAJOR}.${PROJECT_VERSION_MINOR}
                      SOVERSION ${PROJECT_VERSION_MAJOR})

target_include_directories(${LIB_NAME} INTERFACE 
	"$<BUILD_INTERFACE:${CMAKE_CURRENT_SOURCE_DIR}/include>"
    "$<INSTALL_INTERFACE:${CMAKE_INSTALL_INCLUDEDIR}>")

target_link_libraries(${LIB_NAME} INTERFACE common)

# CHECK BUILD EXAMPLES
add_executable(usage "${CMAKE_CURRENT_SOURCE_DIR}/examples/usage.cpp")

target_link_libraries(usage PUBLIC ${LIB_NAME})
