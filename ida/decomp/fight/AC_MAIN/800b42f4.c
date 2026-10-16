// sub_800B42F4
int __fastcall sub_800B42F4(_DWORD *a1)
{
  int v1; // $a1
  int result; // $v0
  int v3; // $v1

  v1 = a1[29];
  result = a1[27] + v1;
  v3 = v1 + a1[31];
  a1[27] = result;
  a1[29] = v3;
  return result;
}

