// sub_8002F9E0
int __fastcall sub_8002F9E0(int a1)
{
  char v2; // $v1

  v2 = *(_BYTE *)(a1 + 5);
  *(_WORD *)(a1 + 240) = 63;
  *(_WORD *)(a1 + 238) = 63;
  *(_BYTE *)(a1 + 6) = 0;
  *(_BYTE *)(a1 + 1) = 1;
  *(_BYTE *)(a1 + 177) = 1;
  *(_BYTE *)(a1 + 184) = 0;
  *(_WORD *)(a1 + 30) = 0;
  *(_BYTE *)(a1 + 29) = 0;
  *(_BYTE *)(a1 + 232) = 0x80;
  *(_BYTE *)(a1 + 228) = 0x80;
  *(_BYTE *)(a1 + 224) = 0x80;
  *(_BYTE *)(a1 + 176) = 1;
  *(_BYTE *)(a1 + 5) = v2 + 1;
  sub_800304A0(a1);
  return sub_800258F0(a1, 1u);
}

