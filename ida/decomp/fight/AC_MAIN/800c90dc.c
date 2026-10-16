// sub_800C90DC
int __fastcall sub_800C90DC(int a1)
{
  char v2; // $v0
  int v3; // $a0
  char v4; // $v1
  __int16 v5; // $v1
  int v6; // $v0
  int v7; // $v0
  char v8; // $v0
  char v9; // $v0

  *(_BYTE *)(a1 + 177) = 4;
  *(_BYTE *)(a1 + 176) = -124;
  v2 = *(_BYTE *)(a1 + 5);
  v3 = *(_DWORD *)(a1 + 128);
  *(_BYTE *)(a1 + 5) = v2 + 1;
  v4 = *(_BYTE *)(v3 + 11);
  *(_BYTE *)(a1 + 50) = 24;
  *(_BYTE *)(a1 + 29) = 1;
  *(_WORD *)(a1 + 30) = 386;
  *(_WORD *)(a1 + 238) = 63;
  *(_WORD *)(a1 + 240) = 63;
  v4 &= 1u;
  *(_BYTE *)(a1 + 11) = v4;
  if ( v4 != 0 )
    v5 = *(_WORD *)(v3 + 106) + *((char *)dword_800CC060 + 2 * (*(_BYTE *)(a1 + 4) & 3));
  else
    v5 = *(_WORD *)(v3 + 106) - *((char *)dword_800CC060 + 2 * (*(_BYTE *)(a1 + 4) & 3));
  *(_WORD *)(a1 + 106) = v5;
  *(_WORD *)(a1 + 110) = *((char *)dword_800CC060 + 2 * (*(_BYTE *)(a1 + 4) & 3) + 1) + 35;
  v6 = *(_BYTE *)(a1 + 4) & 2;
  *(_BYTE *)(a1 + 19) = *(_BYTE *)(v3 + 19);
  if ( v6 != 0 )
  {
    *(_WORD *)(a1 + 240) = 48;
    *(_BYTE *)(a1 + 50) = 40;
  }
  *(_BYTE *)(a1 + 232) = 0x80;
  *(_BYTE *)(a1 + 228) = 0x80;
  *(_BYTE *)(a1 + 224) = 0x80;
  v7 = *(_BYTE *)(a1 + 4) & 4;
  *(_BYTE *)(a1 + 184) = -96;
  if ( v7 != 0 )
  {
    *(_BYTE *)(a1 + 184) = -64;
    *(_WORD *)(a1 + 30) = 411;
  }
  *(_WORD *)(a1 + 12) = 6;
  v8 = *(_BYTE *)(a1 + 4);
  *(_BYTE *)(a1 + 1) = 1;
  *(_WORD *)(a1 + 16) = (v8 & 1) + 1;
  v9 = sub_80025BF8();
  sub_800CA608(a1, -12, v9 & 1);
  return sub_800258F0(a1, 1u);
}

