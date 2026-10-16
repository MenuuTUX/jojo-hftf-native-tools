// DsStartReadySystem
int __fastcall DsStartReadySystem(int a1, int a2)
{
  if ( dword_80063568 == 1 )
    return 0;
  dword_80063548 = -1;
  dword_8006354C = 0;
  dword_80063554 = 0;
  dword_80063550 = a1;
  dword_80063558 = a2;
  func = DsReadyCallback(sub_8004D37C);
  dword_80063560 = (int)DsStartCallback((int (__fastcall *)(_DWORD))sub_8004D658);
  dword_80063568 = 1;
  return 1;
}

