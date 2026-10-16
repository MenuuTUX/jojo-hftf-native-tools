// sub_800FDE98
int __fastcall sub_800FDE98(int a1)
{
  int v1; // $a1
  char v2; // $v0
  __int16 v3; // $v1
  __int16 v4; // $v0

  v1 = *(_DWORD *)(a1 + 128);
  *(_WORD *)(a1 + 110) = 139;
  *(_WORD *)(a1 + 14) = 1;
  v2 = *(_BYTE *)(v1 + 50);
  *(_BYTE *)(a1 + 1) = 0;
  *(_BYTE *)(a1 + 50) = v2 - 3;
  v3 = 177;
  if ( *(_BYTE *)(v1 + 2) != 0 )
    v3 = 201;
  *(_BYTE *)(a1 + 176) = -125;
  *(_WORD *)(a1 + 30) = v3;
  *(_WORD *)(a1 + 240) = 63;
  *(_WORD *)(a1 + 238) = 63;
  if ( *(_BYTE *)(v1 + 11) != 0 )
    v4 = *(_WORD *)(v1 + 106) + 56;
  else
    v4 = *(_WORD *)(v1 + 106) - 56;
  *(_WORD *)(a1 + 106) = v4;
  HIBYTE(dword_80066CB4[3]) = *(_BYTE *)(v1 + 310) + 0x80;
  return sub_800268BC(a1, (int)off_801080FC);
}

