// sub_800E4858
int __fastcall sub_800E4858(int a1)
{
  int v2; // $s0
  int v3; // $v1
  char v4; // $v0
  __int16 v5; // $v1

  v2 = *(_DWORD *)(a1 + 128);
  sub_8002B450(6, 3);
  *(_BYTE *)(a1 + 29) = -1;
  v3 = *(unsigned __int8 *)(a1 + 4);
  *(_WORD *)(a1 + 30) = 24 * *(char *)(v2 + 310) + 217;
  v4 = -64;
  if ( v3 != 0 )
    v4 = 64;
  *(_BYTE *)(a1 + 248) = v4;
  v5 = word_80066D4E;
  *(_WORD *)(a1 + 110) = 115;
  *(_BYTE *)(a1 + 176) = -125;
  *(_WORD *)(a1 + 240) = 31;
  *(_WORD *)(a1 + 238) = 111;
  *(_BYTE *)(a1 + 11) = 0;
  *(_WORD *)(a1 + 106) = v5 + 192;
  return sub_800268BC(a1, (int)off_800E5C30);
}

