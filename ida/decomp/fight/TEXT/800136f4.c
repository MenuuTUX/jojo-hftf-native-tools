// sub_800136F4
int __fastcall sub_800136F4(_BYTE *a1)
{
  char v1; // $v0
  bool v2; // dc
  int result; // $v0

  v1 = a1[33] - 1;
  a1[33] = v1;
  v2 = v1 != 0;
  result = 1;
  if ( !v2 )
  {
    a1[1] = 1;
    return sub_800155B4(a1);
  }
  return result;
}

