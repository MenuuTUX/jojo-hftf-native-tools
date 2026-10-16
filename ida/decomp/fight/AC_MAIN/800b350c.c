// sub_800B350C
int __fastcall sub_800B350C(int a1)
{
  int v1; // $v0
  bool v2; // dc
  char v3; // $v0

  v1 = *(unsigned __int8 *)(a1 + 7);
  v2 = v1 != 0;
  v3 = v1 + 1;
  if ( v2 )
  {
    if ( *(char *)(a1 + 77) == -1 )
      return sub_800AF7EC(a1);
    else
      return sub_80026A04(a1);
  }
  else
  {
    *(_BYTE *)(a1 + 7) = v3;
    return sub_800BCC04(a1, 66);
  }
}

