#include "pch.h"
#include "ttt_Model.h"
#include "Tic_Tac_ToeDlg.h"
#include "Tic_Tac_Toe.h"
#include <fstream>
#include <nlohmann/json.hpp>
using json = nlohmann::json;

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
				if (current_player == 1)
				{
					player_1_points++;
				}
				else
				{
					player_2_points++;
				}
				return true;
			}
		}
		if ((buttons[0][0] == current_player && buttons[1][1] == current_player && buttons[2][2] == current_player) ||
			(buttons[0][2] == current_player && buttons[1][1] == current_player && buttons[2][0] == current_player))
		{
			if (current_player == 1)
			{
				player_1_points++;
			}
			else
			{
				player_2_points++;
			}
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




	void TicTacToeData::fill_json() {
		json game_data = {
			{"button_pressed", button_pressed},
			{"current_player", current_player},
			{"player_1_points", player_1_points},
			{"player_2_points", player_2_points},
			{"buttons", json::array()} // Initialize an empty array for buttons
		};

		for (size_t x = 0; x < buttons.size(); ++x) {
			json row = json::array(); 
			for (size_t y = 0; y < buttons.size(); ++y) {
				row.push_back(buttons[x][y]); // Add each button value to the row
			}
			game_data["buttons"].push_back(row); // Add the completed row to the buttons array
		}
		std::ofstream output_file("save_game.json");
		output_file << game_data.dump(4);

	}
	
	
}