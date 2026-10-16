// sub_800DFFBC
int __fastcall sub_800DFFBC(_BYTE *a1)
{
  int result; // $v0
  int v3; // $v0

  sub_80026A04((int)a1);
  if ( a1[77] != 0 )
  {
    result = 1;
    if ( a1[77] == 1 )
    {
      v3 = sub_80025548(a1[310] + 4, 0, 2);
      if ( v3 != 0 )
      {
        *(_DWORD *)(v3 + 128) = a1;
        *(_BYTE *)(v3 + 4) = 0;
      }
      sub_80024104((int)a1, 292);
      a1[77] = -1;
      return -1;
    }
  }
  else
  {
    ++a1[7];
    sub_800BC074((int)a1, 31, 71);
    sub_800BB530((int)a1, 1u);
    a1[263] = 12;
    return (int)sub_80024104((int)a1, 260);
  }
  return result;
}

