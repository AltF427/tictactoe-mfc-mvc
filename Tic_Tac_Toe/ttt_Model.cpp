#include "pch.h"
#include "ttt_Model.h"
#include "Tic_Tac_ToeDlg.h"
#include "Tic_Tac_Toe.h"
#include <fstream>
#include <nlohmann/json.hpp>
#include <iostream>
using json = nlohmann::json;

namespace Model
{
	void TicTacToeData::PlayMove(size_t x, size_t y)
	{
		m_Button[x][y] = CurrentPlayer;
		ButtonCounter++;

	}
	void TicTacToeData::ChangePlayer()
	{
		CurrentPlayer = (CurrentPlayer == 1) ? 2 : 1;

	}

	std::string TicTacToeData::GetCurrentPlayerFigure()
	{
		return (CurrentPlayer == 1) ? "X" : "O";
	}
	std::string TicTacToeData::GetCurrentPlayerFigureForWinDraw()
	{
		return (CurrentPlayer == 1) ? "Player 1" : "Player 2";
	}
	bool TicTacToeData::CheckWin()
	{

		for (size_t i = 0; i < 3; i++)
		{
			if ((m_Button[i][0] == CurrentPlayer && m_Button[i][1] == CurrentPlayer && m_Button[i][2] == CurrentPlayer) || // todo: .at()
				(m_Button[0][i] == CurrentPlayer && m_Button[1][i] == CurrentPlayer && m_Button[2][i] == CurrentPlayer))
			{
				if (CurrentPlayer == 1)
				{
					Player1PointCounter++;
				}
				else
				{
					Player2PointCounter++;
				}
				return true;
			}
		}
		if ((m_Button[0][0] == CurrentPlayer && m_Button[1][1] == CurrentPlayer && m_Button[2][2] == CurrentPlayer) ||
			(m_Button[0][2] == CurrentPlayer && m_Button[1][1] == CurrentPlayer && m_Button[2][0] == CurrentPlayer))
		{
			if (CurrentPlayer == 1)
			{
				Player1PointCounter++;
			}
			else
			{
				Player2PointCounter++;
			}
			return true;
		}
		return false;

	}

	bool TicTacToeData::CheckDraw()
	{
		return (ButtonCounter == 9);
	}
	void TicTacToeData::ResetModel()
	{

		CurrentPlayer = 0;
		ButtonCounter = 0;

		for (size_t i = 0; i < 3; i++)
		{
			for (size_t j = 0; j < 3; j++)
			{
				m_Button[i][j] = 0;
			}
		}
	}

	void TicTacToeData::SaveGame()
	{
		json game_data = {

	{"buttons", json::array()},
		{ "button_pressed", ButtonCounter },
	{"current_player", CurrentPlayer},
	{"player_1_points", Player1PointCounter},
	{"player_2_points", Player2PointCounter},
	{"Spieler_Name_1", PlayerName1},
	{"Spieler_Name_2", PlayerName2}
		};
		for (size_t x = 0; x < m_Button.size(); ++x)
		{
			json row = json::array();

			for (size_t y = 0; y < m_Button[x].size(); ++y)
			{
				row.push_back(m_Button[x][y]);
			}
			game_data["buttons"].push_back(row);
		}
		std::ofstream output_file("save_game.json"); // Ihr Dateiname, möglicherweise tippen Sie hier "save_gae.json"
		if (output_file.is_open()) {
			output_file << game_data.dump(4); // 4 für indented JSON
			output_file.close(); // Datei schließen
		}
		else {
			std::cerr << "Fehler beim Öffnen der Datei!" << std::endl; // Fehlermeldung
		}
	}

	void TicTacToeData::GetSaveFile()
	{
		std::ifstream get_file("save_game.json");
		get_file >> game_data;
		get_file.close();

		

		/*std::string strName1, strName2;
		game_data.at("Spieler_Name_1").get_to(PlayerName1);
		game_data.at("Spieler_Name_2").get_to(PlayerName2);*/

		auto buttons_json = game_data.at("buttons");
		for (size_t x = 0; x < 3; ++x) {
			for (size_t y = 0; y < 3; ++y) {
				m_Button[x][y] = buttons_json.at(x).at(y).get<int>();
			}
		}
		game_data.at("button_pressed").get_to(ButtonCounter);
		game_data.at("current_player").get_to(CurrentPlayer);
		game_data.at("player_1_points").get_to(Player1PointCounter);
		game_data.at("player_2_points").get_to(Player2PointCounter);
	}
};
