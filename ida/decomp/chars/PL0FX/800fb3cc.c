// sub_800FB3CC
int __fastcall sub_800FB3CC(int a1)
{
  int v2; // $a2
  char v3; // $v0
  __int16 v4; // $v1
  char v5; // $v1
  int v6; // $a0
  __int16 v7; // $v0
  __int16 v8; // $v0

  v2 = *(_DWORD *)(a1 + 128);
  *(_BYTE *)(a1 + 11) = *(_BYTE *)(v2 + 11);
  *(_WORD *)(a1 + 106) = *(_WORD *)(v2 + 106);
  *(_WORD *)(a1 + 110) = *(_WORD *)(v2 + 110);
  *(_BYTE *)(a1 + 50) = *(_BYTE *)(v2 + 50) - 1;
  v3 = *(_BYTE *)(v2 + 310);
  *(_WORD *)(a1 + 12) = 0;
  *(_BYTE *)(a1 + 256) = v3;
  *(_BYTE *)(a1 + 29) = *(_BYTE *)(v2 + 29);
  v4 = 178;
  if ( *(_BYTE *)(v2 + 2) != 0 )
    v4 = 202;
  *(_WORD *)(a1 + 30) = v4;
  *(_BYTE *)(a1 + 176) = -125;
  v5 = *(_BYTE *)(v2 + 310);
  v6 = *(unsigned __int8 *)(a1 + 11);
  *(_WORD *)(a1 + 240) = 16;
  *(_WORD *)(a1 + 238) = 16;
  *(_BYTE *)(a1 + 177) = v5;
  if ( v6 != 0 )
    v7 = -35;
  else
    v7 = 35;
  *(_WORD *)(a1 + 114) = v7;
  v8 = *(_WORD *)(v2 + 106);
  *(_WORD *)(a1 + 16) = 322;
  *(_WORD *)(a1 + 110) = v8 + 80;
  return sub_800258F0(a1, 1u);
}

