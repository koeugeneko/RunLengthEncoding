CC       = clang
CFLAGS   = -std=c11 -Wall -pedantic -g -fsanitize=address,undefined
CPPFLAGS = -MMD -MP

TARGET = main
SRCS   = $(wildcard *.c)
OBJS   = $(SRCS:.c=.o)

$(TARGET): $(OBJS)
	$(CC) $(CFLAGS) $^ $(LDLIBS) -o $@

.PHONY: run clean
run: $(TARGET)
	./$(TARGET)

clean:
	rm -f $(TARGET) $(OBJS) $(OBJS:.o=.d)

-include $(OBJS:.o=.d)