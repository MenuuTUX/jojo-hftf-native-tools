// sub_800FD9EC
int __fastcall sub_800FD9EC(int a1)
{
  int v2; // $v1

  *(_WORD *)(a1 + 16) = 242;
  *(_BYTE *)(a1 + 184) = 0x80;
  *(_WORD *)(a1 + 240) = 16;
  v2 = *(_DWORD *)(a1 + 68);
  *(_BYTE *)(a1 + 9) = 12;
  *(_BYTE *)(a1 + 10) = 0;
  *(_WORD *)(a1 + 30) = *(_WORD *)(v2 + 30);
  sub_800258F0(a1, 1u);
  return sub_800FDA4C(a1);
}

