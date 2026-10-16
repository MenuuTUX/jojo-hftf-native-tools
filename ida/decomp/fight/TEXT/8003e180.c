// sub_8003E180
void __fastcall sub_8003E180(int a1)
{
  int v1; // $v0
  unsigned __int16 v3; // $s2
  int v4; // $s1
  int v5; // $a0
  int (*v6)(void); // $v0
  void (*v7)(); // $a1

  v1 = 998;
  while ( v1-- >= 0 )
    ;
  v3 = 2;
  LOWORD(v4) = 17640;
  byte_80062822 = 6;
  byte_80062820 = 0;
  byte_80062821 = 0;
  dword_8006281C = nullptr;
  if ( dword_80062810 == 2 )
    goto LABEL_23;
  if ( dword_80062810 >= 3 )
  {
    if ( dword_80062810 == 3 )
    {
      LOWORD(v4) = -30256;
      goto LABEL_23;
    }
    if ( dword_80062810 == 5 )
    {
      byte_80062822 = 0;
      if ( a1 != 0 )
      {
        v3 = 3;
        LOWORD(v4) = 1;
      }
      else
      {
        byte_80062820 = 1;
      }
      goto LABEL_23;
    }
  }
  else if ( dword_80062810 == 0 )
  {
    byte_80062822 = 127;
    return;
  }
  if ( dword_80062814 != 0 )
    return;
  if ( dword_80062810 >= 70 )
  {
    if ( dword_80062810 == 0 )
      _break(7u, 0);
    v4 = 4233600 / dword_80062810;
  }
  else
  {
    if ( dword_80062810 == 0 )
      _break(7u, 0);
    ++byte_80062821;
    v4 = 2116800 / dword_80062810;
  }
LABEL_23:
  if ( byte_80062820 != 0 )
  {
    EnterCriticalSection();
    VSyncCallback(off_80062818);
  }
  else
  {
    EnterCriticalSection();
    ResetRCnt(v3);
    SetRCnt(v3, v4, 4096);
    v5 = byte_80062822;
    if ( byte_80062822 != 0 )
    {
      v7 = sub_8003E43C;
      if ( byte_80062821 == 0 )
        v7 = off_80062818;
    }
    else
    {
      v6 = (int (*)(void))InterruptCallback(0, 0);
      v5 = byte_80062822;
      v7 = sub_8003E3F0;
      dword_8006281C = v6;
    }
    InterruptCallback(v5, (int)v7);
  }
  ExitCriticalSection();
}

