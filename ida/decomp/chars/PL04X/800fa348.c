// sub_800FA348
int __fastcall sub_800FA348(_BYTE *a1)
{
  char v2; // $v0

  a1[406] = 4;
  v2 = a1[7];
  a1[398] = 0;
  a1[408] = 1;
  a1[7] = v2 + 1;
  sub_800268BC((int)a1, (int)off_8010077C[0]);
  sub_800BB2A4((int)a1, 72);
  sub_800BB30C((int)a1);
  return sub_800F7688((int)a1, 112, 3u, 8u);
}

