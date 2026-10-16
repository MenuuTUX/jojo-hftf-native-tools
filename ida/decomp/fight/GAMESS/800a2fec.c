// sub_800A2FEC
int __fastcall sub_800A2FEC(unsigned __int16 *a1)
{
  int v1; // $v0
  int result; // $v0

  v1 = a1[1];
  a1[2] = 0;
  a1[3] = 0;
  result = v1 + 1;
  a1[1] = result;
  return result;
}

