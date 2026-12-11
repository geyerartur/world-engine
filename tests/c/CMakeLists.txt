add_executable(world_engine_api_smoke world_engine_api_smoke.c)

target_link_libraries(world_engine_api_smoke PRIVATE world_engine)

if(WIN32)
	add_custom_command(TARGET world_engine_api_smoke POST_BUILD
		COMMAND ${CMAKE_COMMAND} -E copy_if_different
			"$<TARGET_FILE:world_engine>"
			"$<TARGET_FILE_DIR:world_engine_api_smoke>"
		VERBATIM
	)
endif()

add_test(NAME world_engine_api_smoke COMMAND world_engine_api_smoke)
