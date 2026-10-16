// sub_800F7C04
int __fastcall sub_800F7C04(unsigned __int8 *a1)
{
  int v2; // $v1
  int result; // $v0
  int v4; // $v0

  v2 = a1[8];
  if ( v2 == 1 )
  {
    if ( a1[77] != 0 )
    {
      a1[8] = 2;
      sub_80024104((int)a1, 276);
    }
  }
  else
  {
    if ( a1[8] < 2u )
    {
      a1[8] = 1;
      return sub_800268BC((int)a1, (int)off_800FD568[0]);
    }
    if ( v2 == 2 )
    {
      if ( a1[77] != 0 )
      {
        a1[8] = 3;
        sub_80024104((int)a1, 278);
      }
    }
    else
    {
      if ( v2 != 3 )
      {
        v4 = a1[6];
        a1[7] = 0;
        a1[8] = 0;
        result = v4 + 1;
        a1[6] = result;
        return result;
      }
      if ( (char)a1[77] == -1 )
        a1[8] = -1;
    }
  }
  return sub_80026A04((int)a1);
}

