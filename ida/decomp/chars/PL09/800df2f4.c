// sub_800DF2F4
int __fastcall sub_800DF2F4(unsigned __int8 *a1)
{
  int v2; // $v0
  int result; // $v0

  sub_800268BC((int)a1, (int)off_800E6C60);
  v2 = a1[6];
  a1[7] = 0;
  a1[8] = 0;
  result = v2 + 1;
  a1[6] = result;
  return result;
}

