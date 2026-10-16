// sub_800E1800
int __fastcall sub_800E1800(_BYTE *a1)
{
  int result; // $v0
  int v3; // $v0

  if ( a1[8] != 0 )
  {
    if ( (char)a1[77] == -1 )
    {
      v3 = (unsigned __int8)a1[6];
      a1[7] = 0;
      a1[8] = 0;
      result = v3 + 1;
      a1[6] = result;
    }
    else
    {
      return sub_80026A04((int)a1);
    }
  }
  else
  {
    a1[8] = 1;
    sub_80024104((int)a1, 290);
    return sub_800268BC((int)a1, (int)off_800E1D54);
  }
  return result;
}

