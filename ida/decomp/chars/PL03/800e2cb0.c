// sub_800E2CB0
int __fastcall sub_800E2CB0(int a1)
{
  char v1; // $v1
  int v2; // $v0

  v1 = *(_BYTE *)(a1 + 186);
  *(_WORD *)(a1 + 238) = 63;
  *(_WORD *)(a1 + 240) = 63;
  v2 = *(unsigned __int8 *)(a1 + 518);
  *(_BYTE *)(a1 + 184) = 0;
  *(_BYTE *)(a1 + 176) = v1;
  return off_800EA2A4[v2]();
}

