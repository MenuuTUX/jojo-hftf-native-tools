// sub_800C7B1C
BOOL __fastcall sub_800C7B1C(int a1)
{
  int v2; // $s1
  __int16 v3; // $s0
  int v4; // $a1
  int v5; // $v1
  __int16 v6; // $v0
  BOOL result; // $v0

  v2 = 0;
  v3 = 0;
  while ( 1 )
  {
    v4 = sub_80025548(6u, 1, 0);
    if ( v4 != 0 )
    {
      *(_BYTE *)(v4 + 50) = 24;
      *(_BYTE *)(v4 + 19) = *(_BYTE *)(a1 + 19);
      *(_DWORD *)(v4 + 104) = dword_800DAE70;
      v5 = dword_800DAE74;
      v6 = 63 - 16 * v3;
      *(_WORD *)(v4 + 240) = v6;
      *(_WORD *)(v4 + 238) = v6;
      *(_DWORD *)(v4 + 108) = v5;
      LOBYTE(v6) = *(_BYTE *)(a1 + 327);
      *(_DWORD *)(v4 + 200) = 0;
      *(_DWORD *)(v4 + 196) = 0;
      *(_BYTE *)(v4 + 4) = v6;
    }
    if ( (unsigned __int16)++v3 >= 2u )
    {
      result = (unsigned __int16)++v2 < 8u;
      v3 = 0;
      if ( (unsigned __int16)v2 >= 8u )
        break;
    }
  }
  return result;
}

