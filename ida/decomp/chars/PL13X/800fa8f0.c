// sub_800FA8F0
int __fastcall sub_800FA8F0(int a1)
{
  int v2; // $a0
  __int16 v3; // $v1
  __int16 v4; // $v1
  int v5; // $v0
  char v6; // $v0

  v2 = *(_DWORD *)(a1 + 128);
  *(_BYTE *)(a1 + 176) = -125;
  *(_BYTE *)(a1 + 1) = 1;
  *(_BYTE *)(a1 + 50) = 24;
  *(_BYTE *)(a1 + 184) = 0;
  *(_BYTE *)(a1 + 29) = 1;
  v3 = 168;
  if ( *(_BYTE *)(v2 + 310) != 0 )
    v3 = 192;
  *(_WORD *)(a1 + 30) = v3 + 1;
  v4 = word_80066D4E;
  *(_WORD *)(a1 + 110) = 115;
  *(_WORD *)(a1 + 240) = 31;
  *(_WORD *)(a1 + 238) = 111;
  v5 = *(unsigned __int8 *)(a1 + 4);
  *(_BYTE *)(a1 + 11) = 0;
  *(_WORD *)(a1 + 106) = v4 + 192;
  if ( v5 != 0 )
    v6 = 64;
  else
    v6 = -64;
  *(_BYTE *)(a1 + 248) = v6;
  *(_WORD *)(a1 + 16) = 254;
  sub_800258F0(a1, 1u);
  return sub_8002B450(6, 3);
}

