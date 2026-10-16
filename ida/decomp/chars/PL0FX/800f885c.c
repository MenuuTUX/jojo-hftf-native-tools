// sub_800F885C
int __fastcall sub_800F885C(_BYTE *a1)
{
  char v2; // $v1

  v2 = a1[7];
  a1[397] = 2;
  a1[403] = 0;
  a1[543] = 0;
  a1[7] = v2 + 1;
  sub_800268BC((int)a1, off_800FE500);
  sub_800BB2A4((int)a1, 61);
  sub_800BB30C((int)a1);
  sub_80024104((int)a1, 275);
  return sub_800C7194((int)a1, 0, 0);
}

