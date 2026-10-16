// sub_800F82D0
int __fastcall sub_800F82D0(int a1)
{
  int v2; // $v0
  bool v3; // dc
  char v4; // $v0
  int result; // $v0

  v2 = *(unsigned __int8 *)(a1 + 7);
  v3 = v2 != 0;
  v4 = v2 + 1;
  if ( !v3 )
  {
    *(_BYTE *)(a1 + 7) = v4;
    sub_800268BC(a1, (int)off_800FF684);
  }
  sub_800B428C((_DWORD *)a1);
  sub_80026A04(a1);
  result = sub_800B2738(a1);
  if ( result != 0 )
    return sub_800B2744(a1);
  return result;
}

