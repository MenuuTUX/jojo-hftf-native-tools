// sub_80051924
int __fastcall sub_80051924(int a1, int a2, int a3, int a4)
{
  bool v8; // dc
  int result; // $v0
  int v10; // $v0

  if ( sub_80053CC0(0, a3) == 0 )
    return 0;
  v8 = sub_80053CC0(0, a3 + a4 - 1) == 0;
  result = 0;
  if ( v8 )
    return result;
  v10 = 1;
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
    v10 = 0;
  }
  v8 = v10 == 0;
  result = 1;
  if ( v8 )
    return 0;
  dword_800991B0 = 4;
  dword_80099070 = sub_80051A38;
  dword_80099074 = (int (__fastcall *)(_DWORD))sub_80051AD8;
  dword_80099050 = a2;
  dword_80099060 = a3;
  dword_80099064 = a4;
  dword_80063690 = 2;
  return result;
}

