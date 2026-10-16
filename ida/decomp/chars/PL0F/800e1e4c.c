// sub_800E1E4C
int __fastcall sub_800E1E4C(_BYTE *a1)
{
  char v2; // $v0
  int result; // $v0

  v2 = a1[7];
  a1[403] = 0;
  a1[397] = 2;
  a1[7] = v2 + 1;
  sub_800268BC((int)a1, (int)off_800E8CDC);
  sub_800BB2A4((int)a1, 43);
  sub_800BB30C((int)a1);
  sub_80024104((int)a1, 274);
  result = sub_80025548(a1[310] + 4, 1, 0);
  if ( result != 0 )
    *(_DWORD *)(result + 128) = a1;
  return result;
}

