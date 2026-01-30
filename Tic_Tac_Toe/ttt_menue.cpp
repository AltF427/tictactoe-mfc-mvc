// ttt_menue.cpp: Implementierungsdatei


#include "pch.h"
#include "framework.h"
#include "Tic_Tac_Toe.h"
#include "Tic_Tac_ToeDlg.h"
#include "ttt_Controller.h"
#include "ttt_Model.h"
#include "TTT_Menue.h"
#include "set_player_name.h"

// ttt_menue-Dialog

IMPLEMENT_DYNAMIC(TTT_Menue, CDialogEx)

TTT_Menue::TTT_Menue(CWnd* pParent /*=nullptr*/)
	: CDialogEx(IDD_MENUE, pParent)
{

}

TTT_Menue::~TTT_Menue()
{
}

void TTT_Menue::DoDataExchange(CDataExchange* pDX)
{
	CDialogEx::DoDataExchange(pDX);
}


BEGIN_MESSAGE_MAP(TTT_Menue, CDialogEx)
	ON_BN_CLICKED(IDC_LOAD, &TTT_Menue::OnClickedLoadButtom)
    ON_BN_CLICKED(IDC_NEW_GAME, &TTT_Menue::OnClickedNewGameButton)
END_MESSAGE_MAP()


// ttt_menue-Meldungshandler

void TTT_Menue::OnClickedLoadButtom()
{
    StartGame(true);

}

void TTT_Menue::OnClickedNewGameButton()
{
    StartGame(false);
}

void TTT_Menue::StartGame(bool loadOldGameState)
{

    CTicTacToeDlg view;
    Model::TicTacToeData model{};
    Controller::TicTacToe controller(&view, &model);
    view.SetController(&controller);
    controller.StartGame(loadOldGameState);
}