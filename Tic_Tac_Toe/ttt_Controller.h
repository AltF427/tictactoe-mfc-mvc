#pragma once

class CTicTacToeDlg;

namespace Model
{
	class TicTacToeData;
}

namespace Controller
{
	class TicTacToe
	{
	public:
		TicTacToe(CTicTacToeDlg* const view, Model::TicTacToeData* const model);
		void OnClickedField(int x, int y) const;
		void SetCustomName()const;
		void OnClickedSaveButton()const;
		void StartGame(bool loadOldGameState);
		void InitScore()const;
	private:
		CTicTacToeDlg* const m_view{ nullptr };
		Model::TicTacToeData* const m_model{ nullptr };
		void UpdateButtonView()const;
	};
}