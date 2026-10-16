// sub_800E13C0
int __fastcall sub_800E13C0(_BYTE *a1, char a2)
{
  char v2; // $v1
  int result; // $v0

  a1[506] = 8;
  a1[518] = a2;
  v2 = a1[520];
  a1[5] = 1;
  result = 6;
  a1[6] = 0;
  a1[8] = 0;
  a1[7] = 0;
  a1[519] = v2;
  if ( a2 != 6 )
  {
    result = (unsigned __int8)a1[502];
    a1[11] = result;
  }
  return result;
}

