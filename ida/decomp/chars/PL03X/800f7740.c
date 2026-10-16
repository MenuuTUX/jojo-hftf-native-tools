// sub_800F7740
int __fastcall sub_800F7740(_BYTE *a1)
{
  int v2; // $v0
  bool v3; // dc
  char v4; // $v0
  int result; // $v0
  int v6; // $v1
  int v7; // $v0

  v2 = (unsigned __int8)a1[9];
  v3 = v2 != 0;
  v4 = v2 + 1;
  if ( v3 )
  {
    sub_80026A04((int)a1);
    v6 = (char)a1[77];
    result = 1;
    if ( v6 == -1 )
    {
      v7 = (unsigned __int8)a1[6];
      a1[7] = 0;
      a1[8] = 0;
      result = v7 + 1;
      a1[6] = result;
    }
    else if ( v6 == 1 )
    {
      result = (int)sub_80024104((int)a1, 268);
      a1[77] = 0;
    }
    else
    {
      if ( a1[77] != 0 )
        result = sub_800FE7EC(a1, 1, 0);
      a1[77] = 0;
    }
  }
  else
  {
    a1[9] = v4;
    return sub_800268BC((int)a1, (int)off_80100054);
  }
  return result;
}

