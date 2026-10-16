// sub_800FC454
int __fastcall sub_800FC454(int a1)
{
  int v2; // $s1
  int v3; // $v0
  char v4; // $v0
  __int16 v5; // $v1
  int result; // $v0
  int v7; // $v0

  v2 = *(_DWORD *)(a1 + 128);
  if ( *(_BYTE *)(a1 + 6) != 0 )
  {
    v5 = *(_WORD *)(a1 + 118);
    --*(_WORD *)(a1 + 12);
    *(_WORD *)(a1 + 106) = *(_WORD *)(v2 + 106);
    *(_WORD *)(a1 + 110) = *(_WORD *)(v2 + 110) + v5;
    sub_80026A04(a1);
  }
  else
  {
    v3 = *(unsigned __int16 *)(a1 + 14) - 1;
    *(_WORD *)(a1 + 14) = v3;
    if ( v3 << 16 == 0 )
    {
      v4 = *(_BYTE *)(a1 + 6);
      *(_BYTE *)(a1 + 1) = 1;
      *(_BYTE *)(a1 + 6) = v4 + 1;
    }
  }
  if ( *(_WORD *)(a1 + 12) == 0
    || byte_80066CA2 != 0
    || *(_BYTE *)(v2 + 5) != 1
    || (result = 2, *(_BYTE *)(v2 + 6) != 0) && *(_BYTE *)(v2 + 6) != 2 )
  {
    v7 = *(unsigned __int8 *)(a1 + 5);
    *(_BYTE *)(a1 + 1) = 0;
    result = v7 + 1;
    *(_BYTE *)(a1 + 5) = result;
  }
  return result;
}

