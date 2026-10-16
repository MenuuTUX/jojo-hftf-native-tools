// sub_800FAB70
int __fastcall sub_800FAB70(int a1)
{
  int v2; // $a0
  __int16 v3; // $v1
  int v4; // $v0
  __int16 v5; // $v0
  __int16 v6; // $v0
  __int16 v7; // $a0

  v2 = *(_DWORD *)(a1 + 128);
  *(_BYTE *)(a1 + 1) = 1;
  *(_BYTE *)(a1 + 50) = 24;
  v3 = 169;
  if ( *(_BYTE *)(v2 + 310) != 0 )
    v3 = 193;
  v4 = *(unsigned __int8 *)(a1 + 4);
  *(_WORD *)(a1 + 30) = v3;
  if ( v4 != 0 )
  {
    v5 = 59;
    if ( *(_BYTE *)(a1 + 11) == 0 )
      v5 = -59;
    *(_WORD *)(a1 + 114) = v5;
    v6 = *(_WORD *)(v2 + 106);
    v7 = *(_WORD *)(a1 + 114);
    *(_WORD *)(a1 + 110) = 86;
    *(_WORD *)(a1 + 106) = v6 + v7;
  }
  else
  {
    *(_WORD *)(a1 + 106) = *(_WORD *)(v2 + 258);
    *(_WORD *)(a1 + 110) = *(_WORD *)(v2 + 260);
  }
  sub_800268BC(a1, (int)off_800FB568);
  return sub_800258F0(a1, 1u);
}

