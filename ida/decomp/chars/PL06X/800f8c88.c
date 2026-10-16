// sub_800F8C88
int __fastcall sub_800F8C88(int a1)
{
  char v2; // $v0
  int v3; // $a2
  int result; // $v0

  *(_BYTE *)(a1 + 411) = 63;
  v2 = *(_BYTE *)(a1 + 7);
  v3 = *(_DWORD *)(a1 + 368);
  *(_WORD *)(a1 + 238) = 63;
  *(_WORD *)(a1 + 240) = 63;
  *(_BYTE *)(a1 + 7) = v2 + 1;
  *(_BYTE *)(v3 + 411) = 63;
  *(_BYTE *)(v3 + 356) = 0;
  *(_BYTE *)(a1 + 356) = 0;
  sub_800FA2C0(a1, 13);
  sub_80024104(a1, 292);
  result = sub_800268BC(a1, off_800FFBF4);
  *(_BYTE *)(a1 + 313) = 0;
  return result;
}

