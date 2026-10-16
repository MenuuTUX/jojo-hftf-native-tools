// sub_800E946C
int __fastcall sub_800E946C(int a1)
{
  int v2; // $a0
  __int16 v3; // $v1
  char v4; // $v1
  char v5; // $v0
  __int16 v6; // $v0

  v2 = *(_DWORD *)(a1 + 128);
  *(_BYTE *)(a1 + 1) = 1;
  *(_BYTE *)a1 = 1;
  *(_BYTE *)(a1 + 5) = 1;
  *(_BYTE *)(a1 + 232) = 0x80;
  *(_BYTE *)(a1 + 228) = 0x80;
  *(_BYTE *)(a1 + 224) = 0x80;
  *(_BYTE *)(a1 + 29) = *(_BYTE *)(v2 + 29);
  v3 = 171;
  if ( *(_BYTE *)(v2 + 310) != 0 )
    v3 = 195;
  *(_WORD *)(a1 + 30) = v3;
  v4 = *(_BYTE *)(v2 + 50);
  *(_BYTE *)(a1 + 19) = 1;
  *(_WORD *)(a1 + 240) = 63;
  *(_WORD *)(a1 + 238) = 63;
  *(_BYTE *)(a1 + 18) = 0;
  *(_BYTE *)(a1 + 176) = 0;
  *(_BYTE *)(a1 + 50) = v4 + 1;
  v5 = *(_BYTE *)(v2 + 177);
  *(_BYTE *)(a1 + 184) = 0;
  *(_BYTE *)(a1 + 185) = 0;
  *(_BYTE *)(a1 + 177) = v5;
  *(_BYTE *)(a1 + 11) = *(_BYTE *)(v2 + 11);
  *(_WORD *)(a1 + 106) = *(_WORD *)(v2 + 106);
  v6 = *(_WORD *)(v2 + 110);
  *(_BYTE *)(a1 + 29) = 0;
  *(_WORD *)(a1 + 110) = v6;
  sub_800268BC(a1, (int)off_800EA5F4);
  return sub_800258F0(a1, 1u);
}

