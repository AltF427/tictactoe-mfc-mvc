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
		TicTacToe(const CTicTacToeDlg* const view, Model::TicTacToeData* const model);
		void OnBnClickedButton(int x, int y) const;

	private:
		const CTicTacToeDlg* const m_view{ nullptr };
		Model::TicTacToeData* const m_model{ nullptr };
	};
}