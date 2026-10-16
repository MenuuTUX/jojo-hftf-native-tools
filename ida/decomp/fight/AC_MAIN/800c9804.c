// sub_800C9804
int __fastcall sub_800C9804(int a1)
{
  int v2; // $v1
  char v3; // $a0
  int v4; // $v1
  __int16 v5; // $v0
  int v6; // $v0
  char v7; // $v0

  *(_BYTE *)(a1 + 177) = 4;
  *(_BYTE *)(a1 + 176) = -124;
  v2 = *(_DWORD *)(a1 + 128);
  ++*(_BYTE *)(a1 + 5);
  *(_WORD *)(a1 + 106) = *(_WORD *)(v2 + 106);
  *(_WORD *)(a1 + 110) = *(_WORD *)(v2 + 110);
  v3 = *(_BYTE *)(v2 + 19);
  v4 = *(unsigned __int8 *)(a1 + 4);
  *(_BYTE *)(a1 + 184) = 0;
  *(_BYTE *)(a1 + 29) = -1;
  *(_BYTE *)(a1 + 19) = v3;
  if ( v4 != 0 )
  {
    v6 = *(_BYTE *)(a1 + 4) & 1;
    *(_WORD *)(a1 + 30) = 384;
    if ( v6 != 0 )
      v5 = 1;
    else
      v5 = 2;
  }
  else
  {
    *(_WORD *)(a1 + 30) = 410;
    v5 = 45;
  }
  *(_WORD *)(a1 + 16) = v5;
  v7 = 40;
  if ( (unsigned int)*(unsigned __int8 *)(a1 + 4) - 7 >= 3 )
    v7 = 24;
  *(_BYTE *)(a1 + 50) = v7;
  *(_BYTE *)(a1 + 232) = -64;
  *(_BYTE *)(a1 + 228) = -64;
  *(_BYTE *)(a1 + 224) = -64;
  *(_BYTE *)(a1 + 1) = 1;
  return sub_800258F0(a1, 1u);
}

