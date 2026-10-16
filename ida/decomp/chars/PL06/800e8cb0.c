// sub_800E8CB0
int __fastcall sub_800E8CB0(int a1)
{
  int v2; // $a0
  int v3; // $a2
  __int16 v4; // $v1
  char v5; // $v0
  __int16 v6; // $v0
  int v7; // $v1
  char v8; // $v0

  v2 = *(_DWORD *)(a1 + 128);
  v3 = *(_DWORD *)(v2 + 348);
  *(_BYTE *)(a1 + 1) = 1;
  *(_BYTE *)a1 = 1;
  *(_BYTE *)(a1 + 5) = 1;
  *(_BYTE *)(a1 + 232) = 0x80;
  *(_BYTE *)(a1 + 228) = 0x80;
  *(_BYTE *)(a1 + 224) = 0x80;
  *(_BYTE *)(a1 + 29) = *(_BYTE *)(v2 + 29);
  v4 = 8;
  if ( *(_BYTE *)(v2 + 2) != 0 )
    v4 = 32;
  *(_WORD *)(a1 + 30) = v4;
  *(_BYTE *)(a1 + 19) = 1;
  *(_WORD *)(a1 + 240) = 63;
  *(_WORD *)(a1 + 238) = 63;
  *(_WORD *)(a1 + 12) = 40;
  *(_BYTE *)(a1 + 18) = 0;
  *(_BYTE *)(a1 + 176) = 0;
  v5 = *(_BYTE *)(v2 + 310);
  *(_BYTE *)(a1 + 184) = 0;
  *(_BYTE *)(a1 + 185) = 0;
  *(_BYTE *)(a1 + 177) = v5;
  *(_BYTE *)(a1 + 11) = *(_BYTE *)(v2 + 11);
  if ( *(_BYTE *)(v3 + 11) != 0 )
    v6 = *(_WORD *)(v3 + 106) + 40;
  else
    v6 = *(_WORD *)(v3 + 106) - 40;
  *(_WORD *)(a1 + 106) = v6;
  v7 = *(unsigned __int8 *)(a1 + 3);
  *(_WORD *)(a1 + 110) = *(_WORD *)(v2 + 110);
  if ( v7 != 0 )
    v8 = *(_BYTE *)(v3 + 50) + 1;
  else
    v8 = *(_BYTE *)(v3 + 50) - 1;
  *(_BYTE *)(a1 + 50) = v8;
  sub_800268BC(a1, *((_DWORD *)&off_800EA564 + *(unsigned __int8 *)(a1 + 3) + 5));
  return sub_800258F0(a1, 1u);
}

