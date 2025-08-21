idf_component_register(SRCS "main.cc" "application.cc"
                    PRIV_REQUIRES spi_flash  nvs_flash
                    REQUIRES esp_event
                    INCLUDE_DIRS "")

set(INCLUDE_DIRS "." ${INCLUDE_DIRS})