add_library(world_engine SHARED
	world_engine.c
)

set_target_properties(world_engine PROPERTIES
	ARCHIVE_OUTPUT_DIRECTORY "$<1:${PROJECT_BINARY_DIR}/final>"
	LIBRARY_OUTPUT_DIRECTORY "$<1:${PROJECT_BINARY_DIR}/final>"
	RUNTIME_OUTPUT_DIRECTORY "$<1:${PROJECT_BINARY_DIR}/final>"
)

target_include_directories(world_engine
	PUBLIC
		$<BUILD_INTERFACE:${PROJECT_SOURCE_DIR}/include>
		$<INSTALL_INTERFACE:include>
)

target_compile_features(world_engine PUBLIC c_std_11)
target_compile_definitions(world_engine PRIVATE WORLD_ENGINE_BUILD)

add_dependencies(world_engine world_engine_ada_build)

if(APPLE)
	target_link_options(world_engine PRIVATE "${WORLD_ENGINE_ADA_WHOLE_ARCHIVE_OPTION}")
elseif(MSVC)
	target_link_options(world_engine PRIVATE "${WORLD_ENGINE_ADA_WHOLE_ARCHIVE_OPTION}")
else()
	target_link_libraries(world_engine PRIVATE
		"${WORLD_ENGINE_ADA_WHOLE_ARCHIVE_OPTION}"
		"${WORLD_ENGINE_ADA_LIBRARY}"
		"${WORLD_ENGINE_ADA_NO_WHOLE_ARCHIVE_OPTION}"
	)
endif()
