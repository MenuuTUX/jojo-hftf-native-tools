// sub_800C93F8
int __fastcall sub_800C93F8(int a1)
{
  int v2; // $v1
  char v3; // $a0
  __int16 v4; // $v1
  __int16 v5; // $a1

  *(_BYTE *)(a1 + 176) = -110;
  *(_BYTE *)(a1 + 184) = -96;
  v2 = *(_DWORD *)(a1 + 128);
  ++*(_BYTE *)(a1 + 5);
  v3 = *(_BYTE *)(v2 + 11);
  *(_BYTE *)(a1 + 50) = 24;
  *(_WORD *)(a1 + 30) = 0;
  *(_BYTE *)(a1 + 11) = v3;
  *(_WORD *)(a1 + 106) = *(_WORD *)(v2 + 258);
  *(_WORD *)(a1 + 110) = *(_WORD *)(v2 + 260);
  *(_BYTE *)(a1 + 19) = *(_BYTE *)(v2 + 19);
  sub_800C94A0(a1);
  v4 = *(_WORD *)(a1 + 106);
  v5 = *(_WORD *)(a1 + 110);
  *(_WORD *)(a1 + 236) = 800;
  *(_BYTE *)(a1 + 1) = 1;
  *(_WORD *)(a1 + 244) = v5;
  *(_WORD *)(a1 + 242) = v4;
  return sub_800258F0(a1, 1u);
}

