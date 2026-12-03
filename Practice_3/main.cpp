#include <SFML/Graphics.hpp>
#include <functional>
#include <cmath>
#include <string>

int main()
{
    sf::RenderWindow window(sf::VideoMode(500, 500), "Grid 10x10 SFML");


    const int cellSize = 50;
    const int gridSize = 10;

    // Массив для хранения ячеек
    sf::RectangleShape cells[gridSize][gridSize];
//    int n = 10;
//for (int i = 0; i < n; i++) {
//    for (int j = 0; j < n; j++) {
//        if (i < j)
//            cells[i][j].setFillColor(
//                sf::Color::Blue);
//    }
//}
    // Инициализируем ячейки вложенными циклами 
    for (int i = 0; i < gridSize; ++i)
    {
        for (int j = 0; j < gridSize; ++j)
        {
            cells[i][j].setSize(sf::Vector2f(cellSize - 2, cellSize - 2)); // размер ячейки
            cells[i][j].setPosition(i * cellSize, j * cellSize);           // позиция из индексов
            cells[i][j].setFillColor(sf::Color::Black);                    // цвет заливки
            cells[i][j].setOutlineColor(sf::Color::White);                 // цвет границы
            cells[i][j].setOutlineThickness(1);
            if (j < i && (j - i) % 2 != 0)
                cells[i][j].setFillColor(sf::Color::Blue);
        }
    }
    while (window.isOpen())
    {
        sf::Event event;
        while (window.pollEvent(event))
        {
            if (event.type == sf::Event::Closed)
                window.close();
        }

        window.clear(sf::Color::White);
        for (int i = 0; i < gridSize; ++i)
        {
            for (int j = 0; j < gridSize; ++j)
            {
                window.draw(cells[i][j]);
            }
        }
        window.display();
    }
    return 0;
}
