# =========================
# Compiler
# =========================
CXX = g++

# =========================
# Compiler flags
# =========================
CXXFLAGS = -std=c++17 -Wall -Wextra -Werror -Iinclude

# =========================
# Source / Object files
# =========================
SRC = $(wildcard src/*.cpp)
OBJ = $(SRC:.cpp=.o)

# =========================
# Target executable
# =========================
TARGET = ems

# =========================
# OS-specific settings
# =========================
ifeq ($(OS),Windows_NT)
	TARGET := $(TARGET).exe
	RM = cmd /C del /Q
	FIXPATH = $(subst /,\,$1)
else
	RM = rm -f
	FIXPATH = $1
endif

# =========================
# Default rule
# =========================
all: $(TARGET)

# =========================
# Link
# =========================
$(TARGET): $(OBJ)
	$(CXX) $(CXXFLAGS) $(OBJ) -o $(TARGET)

# =========================
# Compile
# =========================
%.o: %.cpp
	$(CXX) $(CXXFLAGS) -c $< -o $@

# =========================
# Clean
# =========================
clean:
	-$(RM) $(call FIXPATH,$(OBJ)) $(call FIXPATH,$(TARGET))

.PHONY: all clean