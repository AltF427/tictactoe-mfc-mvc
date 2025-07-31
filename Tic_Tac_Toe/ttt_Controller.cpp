#include "pch.h"
#include "ttt_Controller.h"
#include "Tic_Tac_ToeDlg.h"
#include "ttt_Model.h"
#include <nlohmann/json.hpp>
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
	TicTacToe::TicTacToe(const CTicTacToeDlg* const view, Model::TicTacToeData* const model) :
		m_view{ view },
		m_model{ model }
	{
	}
	void TicTacToe::OnBnClickedButton(int x, int y) const
	{
		if (m_model->buttons[x][y] != 0) { return; }
		m_view->SetButtonText(x, y, m_model->getCurrentPlayerFigure());
		m_model->play_move(x, y);

		if (m_model->check_win()) 
		{
			m_view->win(m_model->getCurrentPlayerFigureForWinDraw());
			m_model->reset_model();
			m_view->reset_view();
			m_view->set_score(m_model->player_1_points, m_model->player_2_points);
		}
		else if (m_model->check_draw())
		{		
			m_view->draw();
			m_model->reset_model();
			m_view->reset_view();
		}
		m_model->change_player();
	}
	void TicTacToe::on_clicked_save_button() const
	{
		m_model->save_game_data();
	}
	void TicTacToe::on_clicke_load_button() const
	{
		m_model->get_save_game_data();
	/*	for
			for
		m_view->SetButtonText(x, y, m_model->getCurrentPlayerFigure());	*/ 
		m_view->set_score(m_model->player_1_points, m_model->player_2_points);
	}
}