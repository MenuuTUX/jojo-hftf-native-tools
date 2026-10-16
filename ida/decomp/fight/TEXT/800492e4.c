// sub_800492E4
BOOL __fastcall sub_800492E4(int a1, char a2, char *a3)
{
  BOOL result; // $v0

  dword_80098CA0[4 * dword_80098D20] = a1;
  LOBYTE(dword_80098CA4[4 * dword_80098D20]) = a2;
  sub_8004B26C((_BYTE *)&dword_80098CA4[4 * dword_80098D20] + 1, a3);
  result = ++dword_80098D20 < 8;
  if ( dword_80098D20 >= 8 )
    dword_80098D20 = 0;
  return result;
}

