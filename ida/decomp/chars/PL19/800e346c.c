// sub_800E346C
int __fastcall sub_800E346C(int a1)
{
  int v2; // $s0
  int v3; // $a0
  int result; // $v0
  int v5; // $v0
  bool v6; // dc
  char v7; // $v0
  int *v8; // $a0
  int v9; // $v1
  int v10; // $v0
  int *v11; // $a0
  int v12; // $v1

  v2 = *(_DWORD *)(a1 + 128);
  if ( *(_BYTE *)(a1 + 4) == 0 )
  {
    v3 = *(unsigned __int8 *)(a1 + 6);
    *(_WORD *)(a1 + 106) = *(_WORD *)(v2 + 106);
    *(_WORD *)(a1 + 110) = *(_WORD *)(v2 + 110);
    if ( v3 == 0 )
    {
      result = 1;
      if ( *(unsigned __int8 *)(v2 + 78) == 128 )
      {
        *(_BYTE *)(a1 + 6) = 1;
        *(_BYTE *)(a1 + 1) = 1;
        return 1;
      }
      return result;
    }
    result = 3;
    if ( *(unsigned __int8 *)(v2 + 78) != 128 )
    {
      *(_BYTE *)(a1 + 5) = 3;
      return result;
    }
    return sub_80026A04(a1);
  }
  v5 = *(unsigned __int8 *)(a1 + 6);
  v6 = v5 != 0;
  v7 = v5 + 1;
  if ( v6 )
  {
    result = 3;
    if ( *(unsigned __int8 *)(v2 + 78) == 128 )
    {
      *(_BYTE *)(a1 + 5) = 3;
      return result;
    }
    v10 = *(unsigned __int16 *)(a1 + 12) - 1;
    *(_WORD *)(a1 + 12) = v10;
    if ( v10 << 16 == 0 )
    {
      *(_WORD *)(a1 + 12) = *(_WORD *)(a1 + 14);
      v11 = &dword_800E3EC0[sub_80025BF8() & 7];
      v12 = *(unsigned __int16 *)v11;
      if ( *(_BYTE *)(v2 + 11) != 0 )
        v12 = -v12;
      *(_WORD *)(a1 + 106) = *(_WORD *)(v2 + 106) + v12;
      *(_WORD *)(a1 + 110) = *(_WORD *)(v2 + 110) + *((_WORD *)v11 + 1) + 8;
    }
    return sub_80026A04(a1);
  }
  *(_BYTE *)(a1 + 6) = v7;
  *(_BYTE *)(a1 + 1) = 1;
  v8 = &dword_800E3EC0[sub_80025BF8() & 7];
  v9 = *(unsigned __int16 *)v8;
  if ( *(_BYTE *)(v2 + 11) != 0 )
    v9 = -v9;
  *(_WORD *)(a1 + 106) = *(_WORD *)(v2 + 106) + v9;
  *(_WORD *)(a1 + 110) = *(_WORD *)(v2 + 110) + *((_WORD *)v8 + 1) + 8;
  result = *((char *)dword_800E3EE0 + (sub_80025BF8() & 3));
  *(_WORD *)(a1 + 14) = result;
  *(_WORD *)(a1 + 12) = result;
  return result;
}

