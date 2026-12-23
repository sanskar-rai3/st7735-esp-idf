idf_component_register(
    SRCS
        "src/st7735.c"
        "src/font.c"

    INCLUDE_DIRS
        "include"

    REQUIRES
        driver
)
