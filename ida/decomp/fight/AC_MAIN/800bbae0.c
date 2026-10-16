// sub_800BBAE0
int __fastcall sub_800BBAE0(int a1)
{
  _BYTE *v1; // $s0
  _BYTE *v2; // $a0

  v1 = *(_BYTE **)(a1 + 376);
  v2 = *(_BYTE **)(a1 + 372);
  v1[325] = 0;
  v2[325] = 0;
  v1[263] = 11;
  v2[263] = 11;
  v1[530] = 1;
  v2[530] = 1;
  v2[603] = 4;
  v2[604] = 10;
  v1[604] = 10;
  v1[603] = 8;
  sub_800BB27C((int)v2);
  return sub_800BB27C((int)v1);
}

