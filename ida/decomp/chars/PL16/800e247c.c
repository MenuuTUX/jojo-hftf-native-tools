// sub_800E247C
int __fastcall sub_800E247C(int a1)
{
  int v2; // $v0
  __int16 v3; // $v1

  v2 = *(char *)(a1 + 310);
  v3 = 170;
  *(_BYTE *)(a1 + 1) = 0;
  if ( v2 != 0 )
    v3 = 194;
  *(_BYTE *)(a1 + 176) = -125;
  *(_WORD *)(a1 + 30) = v3;
  *(_WORD *)(a1 + 240) = 63;
  *(_WORD *)(a1 + 238) = 63;
  sub_800BB2A4(a1, 20);
  sub_800258F0(a1, 2u);
  return sub_800268BC(a1, (int)off_800E6C58);
}

