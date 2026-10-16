// sub_80033758
int __fastcall sub_80033758(int a1)
{
  char v1; // $v0
  __int16 v2; // $v1

  *(_BYTE *)(a1 + 177) = 6;
  *(_BYTE *)(a1 + 176) = -125;
  *(_BYTE *)(a1 + 232) = 0x80;
  *(_BYTE *)(a1 + 228) = 0x80;
  *(_BYTE *)(a1 + 224) = 0x80;
  *(_BYTE *)(a1 + 50) = 10;
  v1 = *(_BYTE *)(a1 + 5);
  *(_BYTE *)(a1 + 184) = 0;
  *(_BYTE *)(a1 + 29) = 1;
  *(_WORD *)(a1 + 30) = 144;
  *(_BYTE *)(a1 + 5) = v1 + 1;
  v2 = 9;
  if ( (unsigned __int8)byte_8006D2D2 < 9u )
    v2 = (unsigned __int8)byte_8006D2D2;
  *(_WORD *)(a1 + 16) = v2;
  if ( byte_80066CAC != 0 )
  {
    *(_WORD *)(a1 + 16) = 9;
    *(_WORD *)(a1 + 30) = 156;
  }
  *(_WORD *)(a1 + 12) = 8;
  *(_WORD *)(a1 + 106) = 192;
  *(_WORD *)(a1 + 110) = 128;
  *(_BYTE *)(a1 + 1) = 1;
  *(_WORD *)(a1 + 240) = 255;
  *(_WORD *)(a1 + 238) = 255;
  return sub_80025834(a1, 1u);
}

