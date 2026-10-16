// sub_800F63FC
int __fastcall sub_800F63FC(int a1)
{
  int v2; // $v0
  bool v3; // dc
  char v4; // $v0
  int result; // $v0

  v2 = *(unsigned __int8 *)(a1 + 7);
  v3 = v2 != 0;
  v4 = v2 + 1;
  if ( v3 )
  {
    v3 = sub_800B46A4(a1) != 0;
    result = -1;
    if ( !v3 )
    {
      if ( *(char *)(a1 + 77) == -1 )
        return sub_800AF7EC(a1);
      else
        return sub_80026A04(a1);
    }
  }
  else
  {
    *(_BYTE *)(a1 + 7) = v4;
    return sub_800268BC(a1, (int)off_800FD7F0[0]);
  }
  return result;
}

