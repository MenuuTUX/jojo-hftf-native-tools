// sub_800F5928
int __fastcall sub_800F5928(int a1)
{
  int v2; // $v1

  *(_WORD *)(a1 + 238) = 52;
  *(_WORD *)(a1 + 240) = 52;
  *(_BYTE *)(a1 + 356) = 0;
  *(_BYTE *)(a1 + 50) = 43;
  sub_800FA154();
  v2 = *(unsigned __int8 *)(a1 + 4);
  *(_WORD *)(a1 + 12) = 0;
  if ( v2 == 1 )
    *(_WORD *)(a1 + 12) = 48;
  sub_800BB2A4(a1, 20);
  sub_800268BC(a1, off_800FCB64);
  return sub_800258F0(a1, 2u);
}

