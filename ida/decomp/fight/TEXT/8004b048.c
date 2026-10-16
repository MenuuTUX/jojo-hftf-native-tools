// sub_8004B048
int (__fastcall *__fastcall sub_8004B048(char a1, char *a2))(_DWORD, _DWORD)
{
  int v3; // $s0
  int (__fastcall *result)(_DWORD, _DWORD); // $v0

  v3 = (unsigned __int8)a1;
  sub_8004B0DC(a1, a2);
  if ( (byte_800630B8 & 0x10) != 0 )
  {
    dword_800630C0[0] = 2;
    dword_800630C4 = 12;
  }
  result = dword_80098D38;
  if ( dword_80098D38 != nullptr )
  {
    result = (int (__fastcall *)(_DWORD, _DWORD))dword_800630A0;
    if ( dword_800630A0 != 0 )
      return (int (__fastcall *)(_DWORD, _DWORD))dword_80098D38(v3, a2);
  }
  return result;
}

