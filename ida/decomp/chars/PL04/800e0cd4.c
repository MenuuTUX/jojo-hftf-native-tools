// sub_800E0CD4
int __fastcall sub_800E0CD4(_BYTE *a1)
{
  int result; // $v0

  ++a1[7];
  sub_800268BC((int)a1, off_800EAC04);
  sub_800BB2A4((int)a1, a1[519] + 20);
  sub_800BB30C((int)a1);
  result = sub_80025548(a1[310] + 4, 0, 0);
  if ( result != 0 )
    *(_DWORD *)(result + 128) = a1;
  return result;
}

