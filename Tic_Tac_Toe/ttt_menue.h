#pragma once
#include "afxdialogex.h"


// ttt_menue-Dialog

class ttt_menue : public CDialogEx
{
	DECLARE_DYNAMIC(ttt_menue)

public:
	ttt_menue(CWnd* pParent = nullptr);   // Standardkonstruktor
	virtual ~ttt_menue();

// Dialogfelddaten
#ifdef AFX_DESIGN_TIME
	enum { IDD = IDD_MENUE };
#endif

protected:
	virtual void DoDataExchange(CDataExchange* pDX);    // DDX/DDV-Unterstützung

	DECLARE_MESSAGE_MAP()
public:
	afx_msg void OnBnClickedLoad();
	afx_msg void OnBnClickedNewGame();
private:
	const Controller::TicTacToe* m_controller{ nullptr };
};
//sd