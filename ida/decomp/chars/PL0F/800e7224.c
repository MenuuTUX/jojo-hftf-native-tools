// sub_800E7224
int __fastcall sub_800E7224(int a1, int a2, unsigned __int8 a3)
{
  __int16 v4; // $v1
  int v5; // $a0
  int result; // $v0
  char v7; // $v0

  if ( *(_BYTE *)(a1 + 11) != 0 )
    v4 = *(_WORD *)(a1 + 106) - LOWORD(dword_800E8104[2 * a3]);
  else
    v4 = *(_WORD *)(a1 + 106) + LOWORD(dword_800E8104[2 * a3]);
  *(_WORD *)(a2 + 106) = v4;
  v5 = 2 * a3;
  *(_BYTE *)(a2 + 50) = *(_BYTE *)(a1 + 50) - LOBYTE(dword_800E8104[v5 + 1]);
  *(_WORD *)(a2 + 110) = *(_WORD *)(a1 + 110) + HIWORD(dword_800E8104[v5]);
  result = *(char *)(a2 + 137);
  if ( SHIWORD(dword_800E7904[v5 + 1]) != result )
  {
    v7 = BYTE2(dword_800E8104[v5 + 1]);
    *(_BYTE *)(a2 + 137) = v7;
    return sub_800268BC(a2, *((_DWORD *)&off_800E8BFC + v7 + 26));
  }
  return result;
}

