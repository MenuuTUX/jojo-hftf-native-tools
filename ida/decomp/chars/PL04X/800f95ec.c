// sub_800F95EC
int __fastcall sub_800F95EC(_BYTE *a1)
{
  char v2; // $v1

  ++a1[7];
  sub_800BB2A4((int)a1, 70);
  sub_800BB30C((int)a1);
  v2 = 3;
  if ( (unsigned __int8)a1[520] < 2u )
    v2 = 2;
  a1[356] = v2;
  return sub_800268BC((int)a1, (int)off_80100850);
}

