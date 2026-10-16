// sub_800F5220
int __fastcall sub_800F5220(unsigned __int8 *a1)
{
  int v3; // $v0

  if ( a1[397] == 2 )
  {
    if ( (char)a1[77] == -1 )
      return sub_800AF7EC((int)a1);
    if ( a1[77] != 0 )
    {
      sub_80024104((int)a1, 292);
      sub_80029714(a1, 0xDu, 8);
      v3 = sub_80025548(a1[310] + 2, 0, 2);
      if ( v3 != 0 )
        *(_DWORD *)(v3 + 128) = a1;
    }
  }
  else if ( (char)a1[77] == -1 )
  {
    return sub_800AF7EC((int)a1);
  }
  return sub_80026A04((int)a1);
}

