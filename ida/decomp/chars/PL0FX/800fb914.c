// sub_800FB914
int __fastcall sub_800FB914(int a1)
{
  int v2; // $a2
  char v3; // $v0
  __int16 v4; // $v1
  char v5; // $v1
  __int16 v6; // $v0

  *(_WORD *)(a1 + 110) = 139;
  v2 = *(_DWORD *)(a1 + 128);
  *(_WORD *)(a1 + 12) = 40;
  *(_WORD *)(a1 + 14) = 1;
  v3 = *(_BYTE *)(v2 + 50);
  *(_BYTE *)(a1 + 1) = 0;
  *(_BYTE *)(a1 + 29) = 1;
  *(_BYTE *)(a1 + 50) = v3 - 3;
  v4 = 177;
  if ( *(_BYTE *)(v2 + 2) != 0 )
    v4 = 201;
  *(_WORD *)(a1 + 30) = v4;
  *(_BYTE *)(a1 + 176) = -125;
  v5 = *(_BYTE *)(v2 + 310);
  *(_WORD *)(a1 + 240) = 63;
  *(_WORD *)(a1 + 238) = 63;
  *(_BYTE *)(a1 + 177) = v5;
  if ( *(_BYTE *)(v2 + 11) != 0 )
    v6 = *(_WORD *)(v2 + 106) + 56;
  else
    v6 = *(_WORD *)(v2 + 106) - 56;
  *(_WORD *)(a1 + 106) = v6;
  HIBYTE(dword_80066CB4[3]) = *(_BYTE *)(v2 + 310) + 0x80;
  sub_800268BC(a1, off_800FE51C);
  return sub_800258F0(a1, 1u);
}

