// sub_800FA678
int __fastcall sub_800FA678(int a1)
{
  int v1; // $a1
  int v2; // $v0
  __int16 v3; // $v1
  int v4; // $v0
  __int16 v5; // $a1
  __int16 v6; // $v0

  v1 = *(_DWORD *)(a1 + 128);
  v2 = *(unsigned __int8 *)(a1 + 4);
  *(_WORD *)(a1 + 30) = 24 * *(char *)(v1 + 310) + 217;
  if ( v2 != 0 )
  {
    *(_WORD *)(a1 + 106) += 51;
    v4 = *(unsigned __int8 *)(v1 + 11);
    v5 = -59;
    if ( v4 != 0 )
      v5 = 59;
    v6 = *(_WORD *)(a1 + 106);
    *(_WORD *)(a1 + 114) = v5;
    *(_WORD *)(a1 + 110) = 115;
    *(_WORD *)(a1 + 106) = v6 + v5;
  }
  else
  {
    v3 = *(_WORD *)(v1 + 258);
    *(_WORD *)(a1 + 110) = 115;
    *(_WORD *)(a1 + 106) = v3;
  }
  return sub_800268BC(a1, (int)off_800FB468);
}

