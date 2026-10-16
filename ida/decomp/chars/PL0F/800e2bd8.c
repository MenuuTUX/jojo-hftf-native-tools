// sub_800E2BD8
int __fastcall sub_800E2BD8(_BYTE *a1)
{
  char v2; // $v1
  int v3; // $v0

  v2 = a1[7];
  a1[397] = 2;
  a1[403] = 0;
  a1[543] = 0;
  a1[7] = v2 + 1;
  sub_800268BC((int)a1, off_800E8CF8);
  sub_800BB2A4((int)a1, 54);
  sub_800BB30C((int)a1);
  sub_80024104((int)a1, 272);
  v3 = sub_80025548(a1[310] + 4, 1, 0);
  if ( v3 != 0 )
    *(_DWORD *)(v3 + 128) = a1;
  return sub_800C7194((int)a1, 0, 0);
}

