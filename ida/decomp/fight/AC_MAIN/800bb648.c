// sub_800BB648
int __fastcall sub_800BB648(_DWORD *a1)
{
  int v1; // $v1
  int v2; // $a1
  int result; // $v0
  int v4; // $v1

  v1 = a1[28];
  v2 = a1[30];
  result = a1[26] + v1;
  v4 = v1 + v2;
  a1[26] = result;
  if ( v2 >= 0 )
  {
    if ( v2 > 0 && v4 > 0 )
      v4 = 0;
  }
  else if ( v4 < 0 )
  {
    v4 = 0;
  }
  a1[28] = v4;
  return result;
}

