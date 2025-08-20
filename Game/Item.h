#pragma once
class Player;

class Item : public IGameObject
{
public:
	Item();
	~Item();
	void Update();
	void Render(RenderContext& rc);
	void Move();
	void Rotation();

	ModelRender m_modelRender;
	Vector3 m_position;
	int m_moveState = 0;
	Vector3 m_firstPosition;
	Quaternion m_rotation;
	Player* m_player;
};

