// sub_800E1D24
int __fastcall sub_800E1D24(_BYTE *a1)
{
  int result; // $v0
  int v3; // $v1

  if ( a1[7] != 0 )
  {
    sub_80026A04((int)a1);
    v3 = (char)a1[77];
    if ( v3 == 1 )
    {
      a1[77] = 0;
      sub_800E3004(a1, 8, 0);
      v3 = (char)a1[77];
    }
    if ( v3 == 2 )
    {
      a1[77] = 0;
      sub_800E3004(a1, 5, 0);
    }
    result = -1;
    if ( (char)a1[77] == -1 )
      return sub_800AF7EC((int)a1);
  }
  else
  {
    a1[7] = 1;
    sub_80024104((int)a1, 268);
    a1[356] = 1;
    sub_800BB2A4((int)a1, 48);
    sub_800BB30C((int)a1);
    return sub_800268BC((int)a1, (int)off_800E6F74);
  }
  return result;
}

