// sub_800E6F00
int __fastcall sub_800E6F00(int a1)
{
  int v2; // $s2
  __int16 v3; // $v0
  char v4; // $v1

  v2 = *(_DWORD *)(a1 + 128);
  *(_BYTE *)(a1 + 232) = 0x80;
  *(_BYTE *)(a1 + 228) = 0x80;
  *(_BYTE *)(a1 + 224) = 0x80;
  *(_WORD *)(a1 + 240) = 63;
  *(_WORD *)(a1 + 238) = 63;
  *(_BYTE *)(a1 + 1) = 1;
  *(_BYTE *)a1 = 1;
  *(_BYTE *)(a1 + 5) = 1;
  *(_BYTE *)(a1 + 19) = 1;
  *(_WORD *)(a1 + 12) = 40;
  *(_BYTE *)(a1 + 18) = 0;
  *(_BYTE *)(a1 + 176) = 0;
  *(_BYTE *)(a1 + 184) = 0;
  *(_BYTE *)(a1 + 185) = 0;
  v3 = 192;
  if ( *(_BYTE *)(v2 + 310) != 0 )
  {
    *(_BYTE *)(a1 + 177) = 1;
  }
  else
  {
    v3 = 168;
    *(_BYTE *)(a1 + 177) = 0;
  }
  *(_WORD *)(a1 + 30) = v3;
  *(_BYTE *)(a1 + 11) = 0;
  *(_WORD *)(a1 + 106) = *(_WORD *)(v2 + 106) + sub_80025BF8() % 80 - 40;
  *(_WORD *)(a1 + 110) = *(_WORD *)(v2 + 110) + sub_80025BF8() % 80 + 48;
  v4 = *(_BYTE *)(v2 + 50);
  *(_WORD *)(a1 + 12) = 20;
  *(_BYTE *)(a1 + 176) = -125;
  *(_BYTE *)(a1 + 29) = -1;
  *(_BYTE *)(a1 + 50) = v4 - 3;
  sub_800268BC(a1, off_800EBCAC);
  return sub_800258F0(a1, 1u);
}

