// sub_800FB334
int __fastcall sub_800FB334(int a1)
{
  int v1; // $a1
  __int16 v2; // $v1
  int v3; // $v1
  __int16 v4; // $v0
  __int16 v5; // $v0
  __int16 v6; // $v0
  __int16 v7; // $v0

  v1 = *(_DWORD *)(a1 + 128);
  *(_BYTE *)(a1 + 1) = 1;
  *(_BYTE *)(a1 + 176) = 0;
  *(_BYTE *)(a1 + 50) = *(_BYTE *)(v1 + 50) - 1;
  v2 = 172;
  if ( *(_BYTE *)(v1 + 256) != 0 )
    v2 = 196;
  *(_WORD *)(a1 + 30) = v2;
  v3 = *(unsigned __int8 *)(a1 + 4);
  *(_BYTE *)(a1 + 11) = *(_BYTE *)(v1 + 11);
  if ( v3 != 0 )
  {
    *(_WORD *)(a1 + 106) = *(_WORD *)(v1 + 106);
    v7 = *(_WORD *)(v1 + 110);
    *(_WORD *)(a1 + 16) = 382;
    v6 = v7 + 28;
  }
  else
  {
    if ( *(_BYTE *)(v1 + 11) != 0 )
      v4 = *(_WORD *)(v1 + 106) + 5;
    else
      v4 = *(_WORD *)(v1 + 106) - 5;
    *(_WORD *)(a1 + 106) = v4;
    v5 = *(_WORD *)(v1 + 110);
    *(_WORD *)(a1 + 16) = 381;
    v6 = v5 + 53;
  }
  *(_WORD *)(a1 + 110) = v6;
  *(_WORD *)(a1 + 12) = 240;
  return 240;
}

