CC      := gcc
CFLAGS  := -std=c11 -Wall -Wextra -Werror -Imodels
LDFLAGS := -lm

BUILD_DIR := build
TARGET    := $(BUILD_DIR)/test_journey

SRCS := \
	models/src/journey_init.c \
	models/src/journey_analytic.c \
	models/src/journey_shutdown.c \
	tests/test_journey.c

.PHONY: all test plot clean

all: $(TARGET)

$(TARGET): $(SRCS)
	@mkdir -p $(BUILD_DIR) data
	$(CC) $(CFLAGS) $(SRCS) -o $(TARGET) $(LDFLAGS)

test: $(TARGET)
	@mkdir -p data
	./$(TARGET)

plot: test
	python3 scripts/plot_trajectory.py

clean:
	rm -rf $(BUILD_DIR)
