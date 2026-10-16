// sub_800F4AF4
int __fastcall sub_800F4AF4(unsigned __int8 *a1)
{
  int v2; // $v0
  int result; // $v0

  sub_800268BC((int)a1, (int)off_800FC460);
  v2 = a1[6];
  a1[7] = 0;
  a1[8] = 0;
  result = v2 + 1;
  a1[6] = result;
  return result;
}

