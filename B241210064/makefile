CXX = g++
CXXFLAGS = -Iinclude -Wall

SRC = src/main.cpp \
      src/AltigenSistem.cpp \
      src/AltigenKuyruk.cpp \
      src/IkiliAramaAgaci.cpp \
      src/Dugum.cpp \
      src/KuyrukDugumu.cpp

TARGET = program

all:
	$(CXX) $(CXXFLAGS) $(SRC) -o $(TARGET)

clean:
	del $(TARGET).exe
