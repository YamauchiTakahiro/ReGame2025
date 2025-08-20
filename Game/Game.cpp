#include "stdafx.h"
#include "Game.h"
#include "Player.h"
#include "GameCamera.h"
#include "BackGround.h"
#include "Item.h"
#include "GameClear.h"
#include "GameOver.h"

Game::Game()
{
	m_player = NewGO<Player>(0, "BattleCharacter");
	m_gameCamera = NewGO<GameCamera>(0, "gamecamera");
	m_backGround = NewGO<BackGround>(0, "backGround");

	m_item1 = NewGO<Item>(0, "item");
	m_item1->m_position = { 0.0f,25.0f,1100.0f };
	m_item1->m_firstPosition = m_item1->m_firstPosition;

	m_item2 = NewGO<Item>(0, "item");
	m_item2->m_position = { 0.0f,420.0f,2460.0f };
	m_item2->m_firstPosition = m_item1->m_firstPosition;

	m_item3 = NewGO<Item>(0, "item");
	m_item3->m_position = { 0.0f,740.0f,3950.0f };
	m_item3->m_firstPosition = m_item1->m_firstPosition;

	m_item4 = NewGO<Item>(0, "item");
	m_item4->m_position = { 0.0f,-870.0f,4100.0f };
	m_item4->m_firstPosition = m_item1->m_firstPosition;

	m_item5 = NewGO<Item>(0, "item");
	m_item5->m_position = { 0.0f,-380.0f,6500.0f };
	m_item5->m_firstPosition = m_item1->m_firstPosition;

	SkyCube* sky = NewGO<SkyCube>(0);
	sky->SetLuminance(0.2f);

}

Game::~Game()
{
	DeleteGO(m_player);

	DeleteGO(m_gameCamera);

	DeleteGO(m_backGround);

	DeleteGO(m_item1);

	DeleteGO(m_item2);

	DeleteGO(m_item3);

	DeleteGO(m_item4);

	DeleteGO(m_item5);
}

void Game::Update()
{
	if (m_player->m_itemCount == 5)
	{
		NewGO<GameClear>(0, "gameclear");
		DeleteGO(this);
	}
	if (m_player->m_position.y <= -1200.0f)
	{
		NewGO<GameOver>(0, "gameover");
		DeleteGO(this);
	}

	g_renderingEngine->DisableRaytracing();
}

