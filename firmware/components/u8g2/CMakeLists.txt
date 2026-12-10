file(GLOB COMPONENT_SRCS csrc/*.c)
idf_component_register(SRCS "${COMPONENT_SRCS}" INCLUDE_DIRS csrc)
