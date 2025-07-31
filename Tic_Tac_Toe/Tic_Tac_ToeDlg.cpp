
// Tic_Tac_ToeDlg.cpp: Implementierungsdatei
//

#include "pch.h"
#include "framework.h"
#include "Tic_Tac_Toe.h"
#include "Tic_Tac_ToeDlg.h"
#include "afxdialogex.h"
#include "ttt_Model.h"
#include "ttt_Controller.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#endif

// CAboutDlg-Dialogfeld für Anwendungsbefehl "Info"

class CAboutDlg : public CDialogEx
{
public:
	CAboutDlg();

	// Dialogfelddaten
#ifdef AFX_DESIGN_TIME
	enum { IDD = IDD_ABOUTBOX };
#endif

protected:
	virtual void DoDataExchange(CDataExchange* pDX);    // DDX/DDV-Unterstützung

	// Implementierung
protected:
	DECLARE_MESSAGE_MAP()
};

CAboutDlg::CAboutDlg() : CDialogEx(IDD_ABOUTBOX)
{
}

void CAboutDlg::DoDataExchange(CDataExchange* pDX)
{
	CDialogEx::DoDataExchange(pDX);

}

BEGIN_MESSAGE_MAP(CAboutDlg, CDialogEx)
END_MESSAGE_MAP()


// CTicTacToeDlg-Dialogfeld



CTicTacToeDlg::CTicTacToeDlg(CWnd* pParent /*=nullptr*/)
	: CDialogEx(IDD_TIC_TAC_TOE_DIALOG, pParent)
{
	m_hIcon = AfxGetApp()->LoadIcon(IDR_MAINFRAME);
}

void CTicTacToeDlg::DoDataExchange(CDataExchange* pDX)
{
	CDialogEx::DoDataExchange(pDX);
}

BEGIN_MESSAGE_MAP(CTicTacToeDlg, CDialogEx)
	ON_WM_SYSCOMMAND()
	ON_WM_PAINT()
	ON_WM_QUERYDRAGICON()
	ON_BN_CLICKED(IDC_BUTTON1, &CTicTacToeDlg::OnBnClickedButton1)
	ON_BN_CLICKED(IDC_BUTTON2, &CTicTacToeDlg::OnBnClickedButton2)
	ON_BN_CLICKED(IDC_BUTTON3, &CTicTacToeDlg::OnBnClickedButton3)
	ON_BN_CLICKED(IDC_BUTTON4, &CTicTacToeDlg::OnBnClickedButton4)
	ON_BN_CLICKED(IDC_BUTTON5, &CTicTacToeDlg::OnBnClickedButton5)
	ON_BN_CLICKED(IDC_BUTTON6, &CTicTacToeDlg::OnBnClickedButton6)
	ON_BN_CLICKED(IDC_BUTTON7, &CTicTacToeDlg::OnBnClickedButton7)
	ON_BN_CLICKED(IDC_BUTTON8, &CTicTacToeDlg::OnBnClickedButton8)
	ON_BN_CLICKED(IDC_BUTTON9, &CTicTacToeDlg::OnBnClickedButton9)
	ON_BN_CLICKED(IDOK2, &CTicTacToeDlg::on_save_button)
	ON_BN_CLICKED(IDOK, &CTicTacToeDlg::OnBnClickedOk)
END_MESSAGE_MAP()


// CTicTacToeDlg-Meldungshandler

BOOL CTicTacToeDlg::OnInitDialog()
{
	CDialogEx::OnInitDialog();
	// Hinzufügen des Menübefehls "Info..." zum Systemmenü.

	// IDM_ABOUTBOX muss sich im Bereich der Systembefehle befinden.
	ASSERT((IDM_ABOUTBOX & 0xFFF0) == IDM_ABOUTBOX);
	ASSERT(IDM_ABOUTBOX < 0xF000);

	CMenu* pSysMenu = GetSystemMenu(FALSE);
	if (pSysMenu != nullptr)
	{
		BOOL bNameValid;
		CString strAboutMenu;
		bNameValid = strAboutMenu.LoadString(IDS_ABOUTBOX);
		ASSERT(bNameValid);
		if (!strAboutMenu.IsEmpty())
		{
			pSysMenu->AppendMenu(MF_SEPARATOR);
			pSysMenu->AppendMenu(MF_STRING, IDM_ABOUTBOX, strAboutMenu);
		}
	}

	// Symbol für dieses Dialogfeld festlegen.  Wird automatisch erledigt
	//  wenn das Hauptfenster der Anwendung kein Dialogfeld ist
	SetIcon(m_hIcon, TRUE);			// Großes Symbol verwenden
	SetIcon(m_hIcon, FALSE);		// Kleines Symbol verwenden

	// TODO: Hier zusätzliche Initialisierung einfügen
	m_buttons[0][0] = (CButton*)GetDlgItem(IDC_BUTTON1);
	m_buttons[0][1] = (CButton*)GetDlgItem(IDC_BUTTON2);
	m_buttons[0][2] = (CButton*)GetDlgItem(IDC_BUTTON3);
	m_buttons[1][0] = (CButton*)GetDlgItem(IDC_BUTTON4);
	m_buttons[1][1] = (CButton*)GetDlgItem(IDC_BUTTON5);
	m_buttons[1][2] = (CButton*)GetDlgItem(IDC_BUTTON6);
	m_buttons[2][0] = (CButton*)GetDlgItem(IDC_BUTTON7);
	m_buttons[2][1] = (CButton*)GetDlgItem(IDC_BUTTON8);
	m_buttons[2][2] = (CButton*)GetDlgItem(IDC_BUTTON9);
	set_score(0,0);
	return TRUE;  // TRUE zurückgeben, wenn der Fokus nicht auf ein Steuerelement gesetzt wird
}

void CTicTacToeDlg::OnSysCommand(UINT nID, LPARAM lParam)
{
	if ((nID & 0xFFF0) == IDM_ABOUTBOX)
	{
		CAboutDlg dlgAbout;
		dlgAbout.DoModal();
	}
	else
	{
		CDialogEx::OnSysCommand(nID, lParam);
	}
}

// Wenn Sie dem Dialogfeld eine Schaltfläche "Minimieren" hinzufügen, benötigen Sie
//  den nachstehenden Code, um das Symbol zu zeichnen.  Für MFC-Anwendungen, die das 
//  Dokument/Ansicht-Modell verwenden, wird dies automatisch ausgeführt.

void CTicTacToeDlg::OnPaint()
{
	if (IsIconic())
	{
		CPaintDC dc(this); // Gerätekontext zum Zeichnen

		SendMessage(WM_ICONERASEBKGND, reinterpret_cast<WPARAM>(dc.GetSafeHdc()), 0);

		// Symbol in Clientrechteck zentrieren
		int cxIcon = GetSystemMetrics(SM_CXICON);
		int cyIcon = GetSystemMetrics(SM_CYICON);
		CRect rect;
		GetClientRect(&rect);
		int x = (rect.Width() - cxIcon + 1) / 2;
		int y = (rect.Height() - cyIcon + 1) / 2;

		// Symbol zeichnen
		dc.DrawIcon(x, y, m_hIcon);
	}
	else
	{
		CDialogEx::OnPaint();
	}
}

// Die System ruft diese Funktion auf, um den Cursor abzufragen, der angezeigt wird, während der Benutzer
//  das minimierte Fenster mit der Maus zieht.
HCURSOR CTicTacToeDlg::OnQueryDragIcon()
{
	return static_cast<HCURSOR>(m_hIcon);
}

void CTicTacToeDlg::SetButtonText(int x, int y, std::wstring_view text) const
{

	m_buttons[x][y]->SetWindowText(text.data());
}
void CTicTacToeDlg::win(std::wstring_view current_player)const
{
	std::wstring message = std::wstring(current_player) + L" WIN!";
	AfxMessageBox(message.c_str());

}

void CTicTacToeDlg::draw()const { AfxMessageBox(_T("DRAW!")); }

void CTicTacToeDlg::reset_view()const
{
	for (size_t i = 0; i < 3; i++) {
		for (size_t j = 0; j < 3; j++) {
			SetButtonText(i, j, L"");
		}
	}
}

void CTicTacToeDlg::set_score(int player_1_points, int  player_2_points)const
{

	GetDlgItem(IDC_STATIC1)->SetWindowText((L"Spieler 1 Punkte: " + std::to_wstring(player_1_points) + L"  Spieler 2 Punkte: " + std::to_wstring(player_2_points)).c_str());
}

void CTicTacToeDlg::OnBnClickedButton1() { m_controller->OnBnClickedButton(0, 0); }
void CTicTacToeDlg::OnBnClickedButton2() { m_controller->OnBnClickedButton(0, 1); }
void CTicTacToeDlg::OnBnClickedButton3() { m_controller->OnBnClickedButton(0, 2); }
void CTicTacToeDlg::OnBnClickedButton4() { m_controller->OnBnClickedButton(1, 0); }
void CTicTacToeDlg::OnBnClickedButton5() { m_controller->OnBnClickedButton(1, 1); }
void CTicTacToeDlg::OnBnClickedButton6() { m_controller->OnBnClickedButton(1, 2); }
void CTicTacToeDlg::OnBnClickedButton7() { m_controller->OnBnClickedButton(2, 0); }
void CTicTacToeDlg::OnBnClickedButton8() { m_controller->OnBnClickedButton(2, 1); }
void CTicTacToeDlg::OnBnClickedButton9() { m_controller->OnBnClickedButton(2, 2); }

void CTicTacToeDlg::setController(const Controller::TicTacToe* const controller)
{
	m_controller = controller;
}






void CTicTacToeDlg::on_save_button()
{
	m_controller->on_clicked_save_button();
	std::wstring message = L" Spiel Gespeichert";
	AfxMessageBox(message.c_str());
}

void CTicTacToeDlg::OnBnClickedOk()
{
	// TODO: Fügen Sie hier Ihren Handlercode für Benachrichtigungen des Steuerelements ein.
	CDialogEx::OnOK();
}
