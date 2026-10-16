// sub_800F920C
int __fastcall sub_800F920C(int a1)
{
  int v2; // $s1
  int v3; // $v0
  char v4; // $v1
  int result; // $v0
  int v6; // $v1
  int v7; // $v0
  int v8; // $v1

  v2 = *(_DWORD *)(a1 + 380);
  v3 = *(unsigned __int16 *)(a1 + 12) - 1;
  *(_WORD *)(a1 + 12) = v3;
  if ( v3 << 16 != 0 )
  {
    *(_BYTE *)(a1 + 1) = 1;
    sub_80026A04(a1);
    v6 = *(__int16 *)(v2 + 106);
    v7 = *(__int16 *)(a1 + 106) - v6;
    if ( v7 < 0 )
      v7 = v6 - *(__int16 *)(a1 + 106);
    result = v7 < 73;
    v8 = *(unsigned __int16 *)(a1 + 106);
    if ( result == 0 )
    {
      result = v8 + 3;
      if ( *(_BYTE *)(a1 + 11) == 0 )
        result = v8 - 3;
      *(_WORD *)(a1 + 106) = result;
    }
  }
  else
  {
    v4 = *(_BYTE *)(a1 + 7);
    *(_WORD *)(a1 + 12) = 20;
    *(_BYTE *)(a1 + 1) = 0;
    *(_BYTE *)(a1 + 7) = v4 + 1;
    return 20;
  }
  return result;
}

