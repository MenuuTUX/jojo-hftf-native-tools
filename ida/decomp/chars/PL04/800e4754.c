// sub_800E4754
int __fastcall sub_800E4754(_BYTE *a1)
{
  char v2; // $v0

  v2 = a1[7];
  a1[404] = 0;
  a1[313] = 0;
  a1[356] = 8;
  a1[7] = v2 + 1;
  sub_800BB2A4((int)a1, 62);
  sub_80024104((int)a1, 279);
  sub_800268BC((int)a1, (int)off_800EAF98);
  return sub_800BB30C((int)a1);
}

