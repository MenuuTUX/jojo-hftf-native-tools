// sub_800FCF84
int __fastcall sub_800FCF84(int a1, int a2, unsigned __int8 a3)
{
  __int16 v4; // $v1
  char *v5; // $a0
  int result; // $v0
  char v7; // $a0

  if ( *(_BYTE *)(a1 + 11) != 0 )
    v4 = *(_WORD *)(a1 + 106) - *((char *)dword_800FF7F8 + 3 * a3);
  else
    v4 = *(_WORD *)(a1 + 106) + *((char *)dword_800FF7F8 + 3 * a3);
  *(_WORD *)(a2 + 106) = v4;
  v5 = (char *)dword_800FF7F8 + 3 * a3;
  *(_WORD *)(a2 + 110) = *(_WORD *)(a1 + 110) + v5[1];
  result = *(unsigned __int8 *)(a2 + 10);
  v7 = v5[2];
  if ( v7 != result )
  {
    *(_BYTE *)(a2 + 10) = v7;
    return sub_800268BC(a2, (int)*(&off_80107FA8 + (unsigned __int8)v7));
  }
  return result;
}

