// sub_800FDD0C
int __fastcall sub_800FDD0C(int a1)
{
  int v2; // $a1
  int v3; // $v1
  int v4; // $a0
  int v5; // $v1
  __int16 v6; // $v0
  int v7; // $v1

  v2 = *(_DWORD *)(a1 + 128);
  v3 = *(unsigned __int8 *)(a1 + 4);
  v4 = *(_DWORD *)(v2 + 368);
  *(_BYTE *)(a1 + 176) = -125;
  *(_WORD *)(a1 + 238) = 127;
  *(_DWORD *)(a1 + 116) = 0x10000;
  *(_DWORD *)(a1 + 124) = -4096;
  *(_WORD *)(a1 + 240) = 0;
  *(_DWORD *)(a1 + 112) = -65536;
  *(_BYTE *)(a1 + 11) = *(_BYTE *)(v2 + 11);
  *(_BYTE *)(a1 + 256) = *((_BYTE *)dword_800FF884 + v3);
  *(_WORD *)(a1 + 30) = *(_WORD *)(v4 + 30);
  if ( (*(_BYTE *)(a1 + 4) & 1) != 0 )
  {
    v5 = *(unsigned __int8 *)(a1 + 11);
    *(_BYTE *)(a1 + 50) = *(_BYTE *)(v2 + 50) - 1;
    if ( v5 != 0 )
      v6 = *(_WORD *)(a1 + 106) + 24;
    else
      v6 = *(_WORD *)(a1 + 106) - 24;
  }
  else
  {
    v7 = *(unsigned __int8 *)(a1 + 11);
    *(_BYTE *)(a1 + 50) = *(_BYTE *)(v2 + 50) + 1;
    if ( v7 != 0 )
      v6 = *(_WORD *)(a1 + 106) + 48;
    else
      v6 = *(_WORD *)(a1 + 106) - 48;
  }
  *(_WORD *)(a1 + 106) = v6;
  *(_WORD *)(a1 + 110) = 131 - 8 * *(unsigned __int8 *)(a1 + 4);
  *(_WORD *)(a1 + 12) = *((char *)dword_800FF88C + *(unsigned __int8 *)(a1 + 4));
  *(_WORD *)(a1 + 136) = *((_WORD *)dword_800FF894 + *(unsigned __int8 *)(a1 + 4));
  return sub_800268BC(a1, off_80102960);
}

