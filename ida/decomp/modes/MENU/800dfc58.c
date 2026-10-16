// sub_800DFC58
// write access to const memory has been detected, the output may be wrong!
int __fastcall sub_800DFC58(unsigned __int16 *a1)
{
  int result; // $v0
  int v3; // $v0

  result = sub_800280B0();
  if ( result != 0 )
  {
    v3 = *a1;
    a1[1] = 0;
    result = v3 + 1;
    *a1 = result;
  }
  return result;
}

