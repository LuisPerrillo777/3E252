run : bin/animacion
	./bin/animacion

bin/animacion : src/animacion.cpp include/*.hpp
	@mkdir -p bin
	g++ -Iinclude -o bin/animacion src/animacion.cpp -lftxui-component -lftxui-dom -lftxui-screen






bin/outero : src/puntero.cpp
	c++ src/puntero.cpp -o 

ejecutar : bin/punteros
	./bin/punteros

bin/ejemplo : src/ejemplo.cpp
	c++ src/ejemplo.cpp -o bin/ejemplo -l ftxui-screen

ejemplo : bin/ejemplo
	./bin/ejemplo
