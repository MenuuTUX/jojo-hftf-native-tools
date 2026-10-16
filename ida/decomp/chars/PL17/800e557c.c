// sub_800E557C
int __fastcall sub_800E557C(int a1)
{
  int v2; // $a0
  char v3; // $v0
  char v4; // $v1
  __int16 v5; // $v1
  char v6; // $v1
  int v7; // $v1
  __int16 v8; // $v0
  unsigned int v9; // $v1
  int result; // $v0

  v2 = *(_DWORD *)(a1 + 128);
  *(_BYTE *)(a1 + 184) = 0;
  v3 = *(_BYTE *)(v2 + 177);
  *(_BYTE *)(a1 + 176) = 0;
  *(_BYTE *)(a1 + 177) = v3;
  v4 = *(_BYTE *)(v2 + 310);
  *(_BYTE *)(a1 + 11) = 0;
  *(_BYTE *)(a1 + 50) = 44;
  *(_BYTE *)(a1 + 256) = v4;
  v5 = 168;
  if ( *(_BYTE *)(v2 + 310) != 0 )
    v5 = 192;
  *(_WORD *)(a1 + 30) = v5;
  v6 = *(_BYTE *)(a1 + 4);
  *(_BYTE *)(a1 + 1) = 1;
  *(_BYTE *)(a1 + 232) = 0x80;
  *(_BYTE *)(a1 + 228) = 0x80;
  *(_BYTE *)(a1 + 224) = 0x80;
  *(_WORD *)(a1 + 240) = 63;
  *(_WORD *)(a1 + 238) = 63;
  v7 = v6 & 0xF;
  *(_BYTE *)(a1 + 19) = 0;
  if ( v7 != 0 )
  {
    if ( v7 == 1 )
    {
      v8 = -64;
      *(_WORD *)(a1 + 106) = 0;
    }
    else
    {
      *(_WORD *)(a1 + 106) = 384;
      if ( v7 == 2 )
        v8 = 320;
      else
        v8 = -64;
    }
  }
  else
  {
    v8 = 320;
    *(_WORD *)(a1 + 106) = 0;
  }
  *(_WORD *)(a1 + 110) = v8;
  sub_8002B008(v2, 0);
  v9 = *(unsigned __int8 *)(a1 + 4);
  result = 4 * (v9 >> 4) + 448;
  *(_WORD *)(a1 + 16) = (v9 & 0xF) + result;
  return result;
}

