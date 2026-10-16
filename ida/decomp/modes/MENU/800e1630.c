// sub_800E1630
int __fastcall sub_800E1630(int a1)
{
  char v1; // $v0

  *(_BYTE *)(a1 + 1) = (unsigned __int8)&byte_80066CA0[2147062625];
  *(_BYTE *)(a1 + 176) = -127;
  *(_BYTE *)(a1 + 50) = 8;
  *(_BYTE *)(a1 + 184) = 0x80;
  *(_WORD *)(a1 + 240) = 63;
  *(_WORD *)(a1 + 238) = 63;
  *(_BYTE *)(a1 + 224) = 32;
  *(_BYTE *)(a1 + 228) = 32;
  *(_BYTE *)(a1 + 232) = 48;
  *(_WORD *)(a1 + 106) = 48;
  *(_WORD *)(a1 + 110) = 91;
  *(_WORD *)(a1 + 210) = 240;
  v1 = *(_BYTE *)(a1 + 5);
  *(_WORD *)(a1 + 208) = 0;
  *(_WORD *)(a1 + 216) = 0;
  *(_WORD *)(a1 + 218) = 59;
  *(_BYTE *)(a1 + 5) = v1 + 1;
  return sub_800258F0(a1, 1u);
}

