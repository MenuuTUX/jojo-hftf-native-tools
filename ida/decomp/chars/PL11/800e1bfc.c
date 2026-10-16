// sub_800E1BFC
int __fastcall sub_800E1BFC(_BYTE *a1)
{
  int result; // $v0
  int v3; // $v0
  bool v4; // dc
  char v5; // $v0
  int v6; // $v1

  if ( a1[507] != 0 )
    return sub_800AF7EC((int)a1);
  v3 = (unsigned __int8)a1[9];
  v4 = v3 != 0;
  v5 = v3 + 1;
  if ( v4 )
  {
    sub_80026A04((int)a1);
    v6 = (char)a1[77];
    result = 1;
    if ( v6 == -1 )
    {
      return sub_800AF7EC((int)a1);
    }
    else if ( v6 == 1 )
    {
      a1[77] = 0;
      return (int)sub_80024104((int)a1, 268);
    }
  }
  else
  {
    a1[9] = v5;
    return sub_800268BC((int)a1, (int)off_800E8BC8);
  }
  return result;
}

