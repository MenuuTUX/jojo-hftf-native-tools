// sub_800AA498
int __fastcall sub_800AA498(int a1, int a2)
{
  int v3; // $a1
  __int16 v4; // $a3
  int result; // $v0

  v3 = *(_DWORD *)(a2 + 368);
  *(_BYTE *)(a2 + 6) = 1;
  *(_BYTE *)(a2 + 7) = 26;
  *(_BYTE *)(v3 + 6) = 1;
  if ( *(_BYTE *)(a2 + 507) == 0 )
    goto LABEL_6;
  v4 = *(_WORD *)(a2 + 106) - *(_WORD *)(v3 + 106);
  if ( v4 < 0 )
    v4 = *(_WORD *)(v3 + 106) - *(_WORD *)(a2 + 106);
  if ( v4 >= 129 )
    *(_BYTE *)(v3 + 7) = 6;
  else
LABEL_6:
    *(_BYTE *)(v3 + 7) = 26;
  *(_BYTE *)(v3 + 6) = *(_BYTE *)(a2 + 6);
  *(_BYTE *)(v3 + 7) = *(_BYTE *)(a2 + 7);
  *(_BYTE *)(v3 + 8) = *(_BYTE *)(a2 + 8);
  *(_DWORD *)(v3 + 264) = *(_DWORD *)(a2 + 264);
  result = 35;
  if ( *(_BYTE *)(a2 + 507) == 2 && *(_WORD *)(v3 + 110) != 35 )
    return sub_800A9DD0(a1, v3);
  return result;
}

