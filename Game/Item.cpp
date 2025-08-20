#include "stdafx.h"
#include "Item.h"
#include "Player.h"
#include "sound/SoundEngine.h"
#include "sound/SoundSource.h"

Item::Item()
{
	m_modelRender.Init("Assets/modelData/Item/item.tkm");

	m_player = FindGO<Player>("BattleCharacter");
}

Item::~Item()
{

}

void Item::Update()
{
	Move();

	Rotation();

	m_modelRender.Update();

	Vector3 diff = m_player->m_position - m_position;
	if (diff.Length() <= 120.0f)
	{
		m_player->m_itemCount += 1;

		g_soundEngine->ResistWaveFileBank(2, "Assets/sound/get.wav");
		SoundSource* se = NewGO<SoundSource>(0);
		se->Init(2);
		se->Play(false);
		se->SetVolume(3.5f);

		DeleteGO(this);
	}
}

void Item::Move()
{
	

	m_modelRender.SetPosition(m_position);
}

void Item::Rotation()
{
	m_rotation.AddRotationDegY(2.0f);

	m_modelRender.SetRotation(m_rotation);
}

void Item::Render(RenderContext& rc)
{
	m_modelRender.Draw(rc);
}