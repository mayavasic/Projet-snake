#include "Snake.hpp"

Snake init_snake(Position const& start, int size)//creation serpent
{
    Snake snake {};
    for (int i {0}; i < size; ++i)
    {snake.body.push_back({start.x - i, start.y});
    }
    return snake;
}

Position next_head_position(Snake const& snake)//prédire position tête
{
    Position head {snake.body[0]};
    switch (snake.direction)
    {
    case Direction::Up:
        head.y -= 1;
        break;
    case Direction::Down:
        head.y += 1;
        break;
    case Direction::Left:
        head.x -= 1;
        break;
    case Direction::Right:
        head.x += 1;
        break;
    }
    return head;
}







void move_snake(Snake& snake, bool grow)//faire aggrandir le seprent 
{
    Position const new_head {next_head_position(snake)};
    if (grow)
    {
        snake.body.push_back(snake.body.back());//on partr de la queue pour pas ecraser la positio,
    }
    for (std::size_t i {snake.body.size() - 1}; i > 0; --i)
    {
        snake.body[i] = snake.body[i - 1];
    }
    snake.body[0] = new_head;
}




bool collides_with_self(Snake const& snake)
{
    for (std::size_t i {1}; i < snake.body.size(); ++i)// collision avec case 0?
    {
        if (snake.body[i] == snake.body[0])
        {
            return true;
        }
    }
    return false;
}

void change_direction(Snake& snake, Direction new_direction)
{
    bool const is_opposite {
        (snake.direction == Direction::Up && new_direction == Direction::Down)
        || (snake.direction == Direction::Down && new_direction == Direction::Up)
        || (snake.direction == Direction::Left && new_direction == Direction::Right)
        || (snake.direction == Direction::Right && new_direction == Direction::Left)};

    if (!is_opposite)
    {
        snake.direction = new_direction;
    }
}

bool occupies(Snake const& snake, Position const& position)//verifier si serpent occupe déjà la case
{
    for (Position const& part : snake.body)
    {
        if (part == position)
        {
            return true;
        }
    }
    return false;
}
