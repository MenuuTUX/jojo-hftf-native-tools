// sub_800C85F0
int __fastcall sub_800C85F0(int a1)
{
  char v2; // $v0
  char v3; // $v0
  char v4; // $v0
  char v5; // $v0
  __int16 v6; // $a0
  int result; // $v0

  *(_DWORD *)(a1 + 124) = 0;
  *(_BYTE *)(a1 + 176) = -78;
  *(_BYTE *)(a1 + 184) = 0;
  v2 = sub_80025BF8();
  *(_BYTE *)(a1 + 224) = byte_800CC004 + (v2 & 0x3F);
  *(_BYTE *)(a1 + 228) = byte_800CC005 + (v2 & 0x3F);
  *(_BYTE *)(a1 + 232) = byte_800CC006 + (v2 & 0x3F);
  v3 = sub_80025BF8();
  *(_BYTE *)(a1 + 225) = byte_800CC004 + (v3 & 0x3F);
  *(_BYTE *)(a1 + 229) = byte_800CC005 + (v3 & 0x3F);
  *(_BYTE *)(a1 + 233) = byte_800CC006 + (v3 & 0x3F);
  v4 = sub_80025BF8();
  *(_BYTE *)(a1 + 226) = byte_800CC004 + (v4 & 0x3F);
  *(_BYTE *)(a1 + 230) = byte_800CC005 + (v4 & 0x3F);
  *(_BYTE *)(a1 + 234) = byte_800CC006 + (v4 & 0x3F);
  v5 = sub_80025BF8();
  *(_BYTE *)(a1 + 227) = byte_800CC004 + (v5 & 0x3F);
  *(_BYTE *)(a1 + 231) = byte_800CC005 + (v5 & 0x3F);
  *(_BYTE *)(a1 + 235) = byte_800CC006 + (v5 & 0x3F);
  v6 = sub_80025BF8() & 3;
  *(_WORD *)(a1 + 218) = -3 - v6;
  *(_WORD *)(a1 + 216) = -3 - v6;
  *(_WORD *)(a1 + 212) = -3 - v6;
  *(_WORD *)(a1 + 208) = -3 - v6;
  *(_WORD *)(a1 + 222) = v6 + 3;
  *(_WORD *)(a1 + 220) = v6 + 3;
  *(_WORD *)(a1 + 214) = v6 + 3;
  *(_WORD *)(a1 + 210) = v6 + 3;
  *(_BYTE *)(a1 + 248) = sub_80025BF8();
  *(_BYTE *)(a1 + 136) = 32 - (sub_80025BF8() & 0x3F);
  *(_BYTE *)(a1 + 137) = 32 - (sub_80025BF8() & 0x3F);
  result = sub_80025BF8() & 0x3F;
  *(_BYTE *)(a1 + 138) = 32 - result;
  return result;
}

