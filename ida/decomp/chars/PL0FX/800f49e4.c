// sub_800F49E4
int __fastcall sub_800F49E4(_BYTE *a1)
{
  int v2; // $v1
  int result; // $v0
  int v4; // $v0
  bool v5; // dc
  char v6; // $v0

  v2 = (unsigned __int8)a1[8];
  if ( v2 == 1 )
    goto LABEL_6;
  if ( (unsigned __int8)a1[8] < 2u )
  {
    a1[8] = 1;
    sub_800268BC((int)a1, (int)off_800FE108);
LABEL_6:
    sub_80026A04((int)a1);
    v4 = (unsigned __int8)a1[556];
    v5 = v4 != 0;
    result = v4 - 1;
    if ( v5 )
    {
      a1[556] = result;
    }
    else
    {
      ++a1[8];
      sub_800268BC((int)a1, (int)off_800FE480);
      if ( (sub_80025BF8() & 1) != 0 )
        return (int)sub_80024104((int)a1, 267);
      else
        return (int)sub_80024104((int)a1, 264);
    }
    return result;
  }
  result = -1;
  if ( v2 == 2 )
  {
    if ( (char)a1[77] == -1 )
    {
      v6 = a1[6];
      a1[7] = 0;
      a1[8] = 0;
      a1[6] = v6 + 1;
    }
    return sub_80026A04((int)a1);
  }
  return result;
}

