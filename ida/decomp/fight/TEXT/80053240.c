// sub_80053240
int __fastcall sub_80053240(int a1, int a2, int a3)
{
  int v3; // $v0
  bool v4; // dc
  int result; // $v0

  v3 = 1;
  if ( (dword_80063690 & 1) != 0 )
  {
    dword_800636A4 = 0;
    dword_800636A8 = 0;
    dword_8009906C = 0;
    dword_80063694 = 0;
    dword_80063698 = a1;
  }
  else
  {
    v3 = 0;
  }
  v4 = v3 == 0;
  result = 1;
  if ( v4 )
    return 0;
  dword_800991B0 = 19;
  dword_80099070 = sub_800532E8;
  dword_80099074 = (int (__fastcall *)(_DWORD))sub_8005330C;
  dword_80099058 = a2;
  dword_8009905C = a3;
  dword_80063690 = 2;
  return result;
}

