// sub_800C3B94
int __fastcall sub_800C3B94(int a1, __int16 a2, char a3)
{
  int v3; // $a3
  __int16 v4; // $v1
  int v5; // $v0
  __int16 v6; // $a1
  int v7; // $a3
  int v8; // $t0
  int result; // $v0
  unsigned __int8 *v10; // $a1

  v3 = *(_DWORD *)(a1 + 380);
  if ( (a2 & 0x4000) != 0 )
  {
    *(_BYTE *)(a1 + 519) = a3 + 3;
  }
  else if ( a2 < 0 )
  {
    *(_BYTE *)(a1 + 519) = a3 + 6;
  }
  else if ( (a2 & 0x2000) != 0 )
  {
    *(_BYTE *)(a1 + 519) = a3 + 9;
  }
  else
  {
    *(_BYTE *)(a1 + 519) = a3;
  }
  v4 = *(unsigned __int8 *)(a1 + 519);
  *(_WORD *)(a1 + 568) = a3;
  *(_WORD *)(a1 + 574) = 1;
  *(_WORD *)(a1 + 590) = 1;
  v5 = *(unsigned __int16 *)(a1 + 106);
  *(_DWORD *)(a1 + 580) = 0;
  *(_WORD *)(a1 + 570) = 0;
  *(_WORD *)(a1 + 576) = 0;
  *(_WORD *)(a1 + 566) = v4;
  v6 = *(_WORD *)(v3 + 106) - v5;
  if ( ((*(unsigned __int16 *)(v3 + 106) - v5) & 0x8000) != 0 )
    v6 = v5 - *(_WORD *)(v3 + 106);
  v7 = *(_DWORD *)(a1 + 304);
  v8 = *(unsigned __int8 *)(a1 + 519);
  if ( v6 < 80 || *(__int16 *)(v10 = (unsigned __int8 *)(2 * v8 + *(_DWORD *)(v7 + 8))) == -1 )
  {
    result = **(unsigned __int8 **)(4 * v8 + *(_DWORD *)(v7 + 4));
    *(_BYTE *)(a1 + 519) = result;
  }
  else
  {
    result = *v10;
    *(_BYTE *)(a1 + 519) = result;
  }
  return result;
}

