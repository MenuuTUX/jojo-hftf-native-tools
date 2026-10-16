// sub_800B42D0
int __fastcall sub_800B42D0(_DWORD *a1)
{
  int v1; // $a1
  int result; // $v0
  int v3; // $v1

  v1 = a1[28];
  result = a1[26] + v1;
  v3 = v1 + a1[30];
  a1[26] = result;
  a1[28] = v3;
  return result;
}

