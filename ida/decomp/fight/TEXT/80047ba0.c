// _card_start
void card_start()
{
  int v0; // $v0
  int v1; // $s0
  int v2; // $v0
  int v3; // $v0
  int v4; // $v0
  int v5; // $v0
  int v6; // $v0
  int v7; // $v0
  int v8; // $v0
  int v9; // $v0

  EnterCriticalSection();
  v1 = v0;
  OpenEvent();
  dword_80098890 = v2;
  OpenEvent();
  dword_80098894 = v3;
  OpenEvent();
  dword_80098898 = v4;
  OpenEvent();
  dword_8009889C = v5;
  OpenEvent();
  dword_800988A0 = v6;
  OpenEvent();
  dword_800988A4 = v7;
  OpenEvent();
  dword_800988A8 = v8;
  OpenEvent();
  dword_800988AC = v9;
  EnableEvent();
  EnableEvent();
  EnableEvent();
  EnableEvent();
  EnableEvent();
  EnableEvent();
  EnableEvent();
  EnableEvent();
  clr_card_event();
  if ( v1 == 1 )
    ExitCriticalSection();
}

