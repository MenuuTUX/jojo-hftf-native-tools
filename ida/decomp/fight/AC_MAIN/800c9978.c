// sub_800C9978
int __fastcall sub_800C9978(int a1)
{
  int v2; // $v1
  __int16 v3; // $v0
  __int16 v4; // $v0
  char v5; // $a0
  int v6; // $v1
  int v7; // $v1

  *(_BYTE *)(a1 + 177) = 4;
  *(_BYTE *)(a1 + 176) = -124;
  v2 = *(_BYTE *)(a1 + 24) & 2;
  ++*(_BYTE *)(a1 + 5);
  if ( v2 != 0 )
  {
    if ( *(_BYTE *)(a1 + 11) != 0 )
      v4 = 384 - (*(unsigned __int8 *)(a1 + 4) << 6);
    else
      v4 = (*(unsigned __int8 *)(a1 + 4) << 6) + 32;
    *(_WORD *)(a1 + 106) = v4;
    v5 = 64;
    v6 = *(unsigned __int8 *)(a1 + 11);
    *(_WORD *)(a1 + 110) = *((_WORD *)&dword_800CC940 + *(unsigned __int8 *)(a1 + 4)) + 16;
    if ( v6 != 0 )
      v5 = -64;
    *(_WORD *)(a1 + 238) = 157;
    *(_BYTE *)(a1 + 248) = v5;
    *(_WORD *)(a1 + 240) = 132;
  }
  else
  {
    if ( *(_BYTE *)(a1 + 11) != 0 )
      *(_WORD *)(a1 + 106) = 384 - *((_WORD *)&dword_800CC940 + *(unsigned __int8 *)(a1 + 4));
    else
      *(_WORD *)(a1 + 106) = *((_WORD *)&dword_800CC940 + *(unsigned __int8 *)(a1 + 4));
    *(_WORD *)(a1 + 238) = 255;
    v3 = *(unsigned __int8 *)(a1 + 4);
    *(_WORD *)(a1 + 240) = 69;
    *(_WORD *)(a1 + 110) = 32 * v3 + 16;
  }
  v7 = *(unsigned __int8 *)(a1 + 4);
  *(_WORD *)(a1 + 30) = 412;
  *(_BYTE *)(a1 + 50) = 47;
  *(_WORD *)(a1 + 16) = 33;
  *(_BYTE *)(a1 + 19) = 0;
  *(_BYTE *)(a1 + 29) = 1;
  *(_BYTE *)(a1 + 184) = 0;
  *(_BYTE *)(a1 + 232) = 0x80;
  *(_BYTE *)(a1 + 228) = 0x80;
  *(_BYTE *)(a1 + 224) = 0x80;
  *(_BYTE *)(a1 + 1) = 1;
  if ( v7 == 0 )
    sub_800C9B08(a1);
  return sub_800258F0(a1, 1u);
}

