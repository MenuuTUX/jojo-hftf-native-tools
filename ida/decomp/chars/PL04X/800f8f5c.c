// sub_800F8F5C
int __fastcall sub_800F8F5C(_BYTE *a1)
{
  char v2; // $v0

  v2 = a1[7];
  a1[404] = 0;
  a1[408] = 0;
  a1[356] = 1;
  a1[7] = v2 + 1;
  sub_800BB2A4((int)a1, byte_80066CC4 + 64);
  sub_80024104((int)a1, 279);
  sub_800268BC((int)a1, (int)off_801007B0);
  return sub_800BB30C((int)a1);
}

