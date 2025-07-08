
// Tic_Tac_Toe.h: Hauptheaderdatei für die PROJECT_NAME-Anwendung
//

#pragma once

#ifndef __AFXWIN_H__
	#error "'pch.h' vor dieser Datei für PCH einschließen"
#endif

#include "resource.h"		// Hauptsymbole


// CTicTacToeApp:
// Siehe Tic_Tac_Toe.cpp für die Implementierung dieser Klasse
//

class CTicTacToeApp : public CWinApp
{
public:
	CTicTacToeApp();

// Überschreibungen
public:
	virtual BOOL InitInstance();

// Implementierung

	DECLARE_MESSAGE_MAP()
};

extern CTicTacToeApp theApp;
