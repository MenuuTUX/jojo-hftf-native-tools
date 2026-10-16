// sub_800C75E4
BOOL __fastcall sub_800C75E4(int a1)
{
  int v2; // $s1
  int v3; // $v0
  int v4; // $a0
  __int16 v5; // $v0
  __int16 v6; // $v0
  BOOL result; // $v0

  v2 = 0;
  do
  {
    v3 = sub_80025548(6u, 1, 6);
    v4 = v3;
    if ( v3 != 0 )
    {
      *(_BYTE *)(v3 + 19) = *(_BYTE *)(a1 + 19);
      *(_BYTE *)(v3 + 11) = *(_BYTE *)(a1 + 11);
      if ( *(_BYTE *)(a1 + 11) != 0 )
        v5 = *(_WORD *)(a1 + 106) - 32;
      else
        v5 = *(_WORD *)(a1 + 106) + 32;
      *(_WORD *)(v4 + 106) = v5;
      if ( *(_BYTE *)(a1 + 311) == 5 )
        v6 = *(_WORD *)(a1 + 110) + 32;
      else
        v6 = *(_WORD *)(a1 + 110) + 64;
      *(_WORD *)(v4 + 110) = v6;
    }
    result = (unsigned __int16)++v2 < 8u;
  }
  while ( (unsigned __int16)v2 < 8u );
  return result;
}

