// sub_800F8C78
int __fastcall sub_800F8C78(char *a1)
{
  bool v2; // dc
  int result; // $v0
  int v4; // $v0

  v2 = sub_800B46A4((int)a1) != 0;
  result = -1;
  if ( !v2 )
  {
    if ( a1[77] == -1 )
    {
      if ( a1[519] == 5 )
      {
        v4 = sub_80025548(a1[310] + 4, 1, 14);
        if ( v4 != 0 )
          *(_DWORD *)(v4 + 128) = a1;
      }
      return sub_800C1F38((int)a1);
    }
    else
    {
      return sub_80026A04((int)a1);
    }
  }
  return result;
}

