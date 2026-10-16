// sub_800DF944
int __fastcall sub_800DF944(char *a1)
{
  int v3; // $v0

  if ( a1[400] == 2 )
  {
    if ( a1[77] == -1 )
      return sub_800AF7EC((int)a1);
    if ( a1[77] != 0 )
    {
      v3 = sub_80025548(a1[310] + 2, 0, 0);
      if ( v3 != 0 )
        *(_DWORD *)(v3 + 128) = a1;
    }
  }
  else if ( a1[77] == -1 )
  {
    return sub_800AF7EC((int)a1);
  }
  return sub_80026A04((int)a1);
}

