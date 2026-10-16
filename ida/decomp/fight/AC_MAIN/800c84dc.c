// sub_800C84DC
int __fastcall sub_800C84DC(int a1)
{
  char v1; // $v0
  int v3; // $v1
  __int16 v4; // $v0

  v1 = sub_80025BF8();
  v3 = *(unsigned __int8 *)(a1 + 4);
  *(_WORD *)(a1 + 16) = (v1 & 1) + 29;
  *(_BYTE *)(a1 + 177) = 4;
  *(_BYTE *)(a1 + 176) = -124;
  v4 = 393;
  if ( v3 == 5 )
    v4 = 407;
  *(_WORD *)(a1 + 30) = v4;
  *(_BYTE *)(a1 + 29) = 1;
  *(_BYTE *)(a1 + 184) = 0;
  *(_BYTE *)(a1 + 232) = 0x80;
  *(_BYTE *)(a1 + 228) = 0x80;
  *(_BYTE *)(a1 + 224) = 0x80;
  return 128;
}

