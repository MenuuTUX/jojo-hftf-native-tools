// sub_800E4E5C
int __fastcall sub_800E4E5C(_BYTE *a1)
{
  int v2; // $v1
  char v3; // $v0
  int result; // $v0

  v2 = (unsigned __int8)a1[8];
  if ( v2 == 1 )
  {
    if ( (char)a1[77] == -1 )
    {
      result = 2;
      if ( a1[507] != 0 )
        return sub_800C1F38((int)a1);
      else
        a1[8] = 2;
    }
    else
    {
      return sub_80026A04((int)a1);
    }
  }
  else
  {
    if ( (unsigned __int8)a1[8] >= 2u )
    {
      if ( v2 == 2 )
        return sub_800E5B9C(a1);
    }
    else if ( a1[8] == 0 )
    {
      v3 = a1[519];
      a1[8] = 1;
      a1[398] = v3;
      sub_800BB2A4((int)a1, 57);
      return sub_800268BC((int)a1, (int)off_800EDCAC);
    }
    return sub_800E5BFC(a1);
  }
  return result;
}

