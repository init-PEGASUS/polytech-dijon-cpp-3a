CXX = g++
CXXFLAGS = -std=c++17 -Wall -Wextra

SRC = main.cpp Materiel.cpp PosteTravail.cpp Salle.cpp Inventaire.cpp Ecran.cpp Date.cpp
OBJ = $(SRC:.cpp=.o)

EXEC = inventaire.exe

all: $(EXEC)

$(EXEC): $(OBJ)
	$(CXX) $(CXXFLAGS) $(OBJ) -o $(EXEC)

%.o: %.cpp
	$(CXX) $(CXXFLAGS) -c $< -o $@

clean:
	del /Q $(OBJ) $(EXEC)
