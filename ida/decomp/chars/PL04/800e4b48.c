// sub_800E4B48
int __fastcall sub_800E4B48(_BYTE *a1)
{
  char v2; // $v0

  a1[406] = 4;
  v2 = a1[7];
  a1[398] = 0;
  a1[408] = 1;
  a1[7] = v2 + 1;
  sub_800268BC((int)a1, (int)off_800EAF7C[0]);
  sub_800BB2A4((int)a1, 72);
  sub_800BB30C((int)a1);
  return sub_800E1E88((int)a1, 112, 3u, 8u);
}

