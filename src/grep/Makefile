CC = 					gcc
CFLAGS = 			-std=c11

TARGET = 			s21_grep
TEST_TARGET = test_runner

SRC_DIR = 		.
TEST_DIR = 		tests
UNITY_DIR = 	../common/unity
UTILS_DIR = 	../common/utils

SRCS = 				$(SRC_DIR)/main.c \
							$(SRC_DIR)/grep.c \
							$(SRC_DIR)/grep_utils.c \
							$(UTILS_DIR)/utils.c

TESTS =				$(TEST_DIR)/test_main.c \
							$(TEST_DIR)/test.c \
							$(TEST_DIR)/test_utils.c \
							$(UNITY_DIR)/unity.c

OBJS = 				$(SRCS:.c=.o)
TEST_OBJS = 	$(TESTS:.c=.o)

HEADERS = 		$(SRC_DIR)/grep.h \
					 		$(SRC_DIR)/grep_utils.h \
							$(TEST_DIR)/test.h \
							$(TEST_DIR)/test_utils.h \
							$(UNITY_DIR)/unity.h \
							$(UNITY_DIR)/unity_internals.h \
							$(UNITY_DIR)/unity_config.h \
							$(UTILS_DIR)/utils.h

%.o: %.c $(HEADERS)
	$(CC) $(CFLAGS) -c $< -o $@

all: $(TARGET)

$(TARGET): $(OBJS)
	$(CC) $(CFLAGS) -o $@ $^

test: $(TEST_TARGET)
	./$(TEST_TARGET)

$(TEST_TARGET): $(TEST_OBJS) $(filter-out $(SRC_DIR)/main.o, $(OBJS))
	$(CC) $(CFLAGS) -o $@ $^

format:
	clang-format -i $(SRCS) $(TESTS) $(HEADERS)

check-leaks: $(TEST_TARGET)
	leaks --atExit -- ./$(TEST_TARGET)

clean:
	rm -f $(OBJS) $(TEST_OBJS)

clean-all:
	rm -f $(OBJS) $(TARGET) $(TEST_OBJS) $(TEST_TARGET)

.PHONY: all clean clean-all test format check-leaks
