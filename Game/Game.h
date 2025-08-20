#pragma once

class Player;
class GameCamera;
class BackGround;
class Item;

class Game : public IGameObject
{
public:
	Game();
	~Game();
	void Update();

	Player* m_player;
	GameCamera* m_gameCamera;
	BackGround* m_backGround;
	Item* m_item1;
	Item* m_item2;
	Item* m_item3;
	Item* m_item4;
	Item* m_item5;
};