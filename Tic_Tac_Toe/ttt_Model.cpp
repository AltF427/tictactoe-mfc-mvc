#include "pch.h"
#include "ttt_Model.h"
#include "Tic_Tac_ToeDlg.h"
#include "Tic_Tac_Toe.h"

namespace Model
{
	void TicTacToeData::play_move(int x, int y)
	{
		buttons[x][y] = current_player;
		button_pressed++;
	}
	void TicTacToeData::change_player()
	{
		current_player = (current_player == 1) ? 2 : 1;

	}

	std::wstring_view TicTacToeData::getCurrentPlayerFigure()
	{
		return (current_player == 1) ? L"X" : L"O";
	}
	std::wstring_view TicTacToeData::getCurrentPlayerFigureForWinDraw()
	{
		return (current_player == 1) ? L"Player 1" : L"Player 2";
	}
	bool TicTacToeData::check_win()
	{

		for (size_t i = 0; i < 3; i++)
		{
			if ((buttons[i][0] == current_player && buttons[i][1] == current_player && buttons[i][2] == current_player) || // todo: .at()
				(buttons[0][i] == current_player && buttons[1][i] == current_player && buttons[2][i] == current_player))
			{
				return true;
			}
		}
		if ((buttons[0][0] == current_player && buttons[1][1] == current_player && buttons[2][2] == current_player) ||
			(buttons[0][2] == current_player && buttons[1][1] == current_player && buttons[2][0] == current_player))
		{
			return true;
		}
		return false;

	}

	bool TicTacToeData::check_draw()
	{
		return (button_pressed == 9);
	}
	void TicTacToeData::reset_model()
	{
		current_player = 0;
		button_pressed = 0;
		for (size_t i = 0; i < 3; i++)
		{
			for (size_t j = 0; j < 3; j++)
			{
				buttons[i][j] = 0;
			}
		}
	}
}