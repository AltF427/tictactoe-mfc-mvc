#include "pch.h"
#include "ttt_Controller.h"
#include "Tic_Tac_ToeDlg.h"
#include "ttt_Model.h"
#include <nlohmann/json.hpp>
#include "set_player_name.h"
using json = nlohmann::json;
/*
	done - Punktestand (gepseichert!)
	done - Speicherung wenn Fenster geschlossen (JSON und nlohmann)
	- Menü am Anfang -> Spiel Laden [Marvin vs Altan] oder Neues Spiel (neuer Dialog)
	- Anstatt Spieler 1 und Spieler 2, Namenseingabe + Spielname
	- Idee: Mehrere Spielstände Möglich (Differenzierung durch Spielname) Öffnen von Fenster + Scrollbar Auswahl
	done Kleine Powerpoint Unterschiede zu Modell und Praxis xD
*/

namespace Controller
{
	TicTacToe::TicTacToe(CTicTacToeDlg* const view, Model::TicTacToeData* const model) :
		m_view{ view },
		m_model{ model }
	{

	}

	void TicTacToe::StartGame(bool loadOldGameState)
	{
		if (!loadOldGameState)
		{
			m_view->ShowNameInputDlg(m_model->PlayerName1, m_model->PlayerName2);
			if (m_model->PlayerName1.empty())
			{
				m_model->PlayerName1 = "Spieler 1: ";
			}
			if (m_model->PlayerName2.empty())
			{
				m_model->PlayerName2 = "Spieler 2: ";
			}
			m_view->DoModal();

			return;
		}
		m_model->GetSaveFile();
		m_view->DoModal();
		//InitScore();
		UpdateButtonView();



	}
	void TicTacToe::UpdateButtonView() const
	{
		for (size_t x = 0; x < 3; ++x) {
			for (size_t y = 0; y < 3; ++y) {
				if (m_model->m_Button[x][y] == 1)
					m_view->SetCharForField(x, y, "X");
				else if (m_model->m_Button[x][y] == 2)
					m_view->SetCharForField(x, y, "O");
			}
		}
	}
	void TicTacToe::InitScore() const
	{
		m_view->UpdateScore(*m_model);
	}

	void TicTacToe::OnClickedField(int x, int y) const
	{
		if (m_model->m_Button[x][y] != 0) { return; }
		m_view->SetCharForField(x, y, m_model->GetCurrentPlayerFigure());
		m_model->PlayMove(x, y);

		if (m_model->CheckWin())
		{
			m_view->ShowWin(m_model->GetCurrentPlayerFigureForWinDraw());
			m_model->ResetModel();
			m_view->ResetView();
			InitScore();
		}
		else if (m_model->CheckDraw())
		{
			m_view->ShowDraw();
			m_model->ResetModel();
			m_view->ResetView();
		}
		m_model->ChangePlayer();
	}
	void TicTacToe::SetCustomName() const
	{

	}

	void TicTacToe::OnClickedSaveButton() const
	{
		m_model->SaveGame();
	}

}