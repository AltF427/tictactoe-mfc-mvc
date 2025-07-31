
// Tic_Tac_ToeDlg.h: Headerdatei
//

#pragma once

#include <string>
#include "ttt_Controller.h"

// CTicTacToeDlg-Dialogfeld
class CTicTacToeDlg : public CDialogEx
{
	// Konstruktion
public:
	CTicTacToeDlg(CWnd* pParent = nullptr);	// Standardkonstruktor

	// Dialogfelddaten
#ifdef AFX_DESIGN_TIME
	enum { IDD = IDD_TIC_TAC_TOE_DIALOG };
#endif

protected:
	virtual void DoDataExchange(CDataExchange* pDX);	// DDX/DDV-Unterstützung


	// Implementierung
protected:
	HICON m_hIcon;

	// Generierte Funktionen für die Meldungstabellen
	virtual BOOL OnInitDialog();
	afx_msg void OnSysCommand(UINT nID, LPARAM lParam);
	afx_msg void OnPaint();
	afx_msg HCURSOR OnQueryDragIcon();
	DECLARE_MESSAGE_MAP()
public:
	void SetButtonText(int x, int y, std::wstring_view text) const;
	void win(std::wstring_view current_player)const;
	void draw()const;
	void reset_view()const;
	afx_msg void OnBnClickedButton1();
	afx_msg void OnBnClickedButton2();
	afx_msg void OnBnClickedButton3();
	afx_msg void OnBnClickedButton4();
	afx_msg void OnBnClickedButton5();
	afx_msg void OnBnClickedButton6();
	afx_msg void OnBnClickedButton7();
	afx_msg void OnBnClickedButton8();
	afx_msg void OnBnClickedButton9();
	void setController(const Controller::TicTacToe* controller);
	afx_msg void on_save_button();


	void set_score(int player_1_points, int player_2_points) const;

private:
	CButton* m_buttons[3][3] = { nullptr };
	const Controller::TicTacToe* m_controller{ nullptr };


	
public:
	afx_msg void OnBnClickedOk();
};
