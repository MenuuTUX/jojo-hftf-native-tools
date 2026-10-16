// sub_800CA740
int __fastcall sub_800CA740(_BYTE *a1)
{
  char v2; // $v0
  int v3; // $v0

  a1[177] = 4;
  v2 = a1[5];
  a1[176] = 1;
  a1[1] = 1;
  a1[5] = v2 + 1;
  v3 = (char)a1[24];
  a1[184] = 0;
  sub_800268BC((int)a1, (int)*(&off_800CC9E8 + v3));
  return sub_800258F0((int)a1, 1u);
}

