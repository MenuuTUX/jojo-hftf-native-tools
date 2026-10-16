// sub_800B428C
int __fastcall sub_800B428C(_DWORD *a1)
{
  int v1; // $v1
  int v2; // $v0
  int v3; // $v1
  int v4; // $v0
  int v5; // $a1
  int v6; // $a2
  int result; // $v0

  v1 = a1[28];
  v2 = a1[26] + v1;
  v3 = v1 + a1[30];
  a1[26] = v2;
  v4 = a1[27];
  v5 = a1[29];
  v6 = a1[31];
  a1[28] = v3;
  result = v4 + v5;
  a1[27] = result;
  a1[29] = v5 + v6;
  return result;
}

