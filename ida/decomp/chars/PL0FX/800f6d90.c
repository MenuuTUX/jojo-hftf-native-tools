// sub_800F6D90
int __fastcall sub_800F6D90(_BYTE *a1)
{
  int result; // $v0

  ++a1[7];
  sub_800268BC((int)a1, off_800FE420);
  sub_800BB2A4((int)a1, 27);
  result = sub_800BB30C((int)a1);
  a1[402] = 0;
  a1[398] = 0;
  a1[397] = 0;
  return result;
}

