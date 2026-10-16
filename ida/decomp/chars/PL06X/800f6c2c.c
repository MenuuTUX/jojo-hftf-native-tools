// sub_800F6C2C
int __fastcall sub_800F6C2C(_BYTE *a1)
{
  int result; // $v0
  int v3; // $v0

  result = 1;
  if ( a1[8] != 0 )
  {
    if ( a1[8] == 1 )
    {
      sub_80026A04((int)a1);
      result = -1;
      if ( (char)a1[77] == -1 )
      {
        v3 = (unsigned __int8)a1[6];
        a1[7] = 0;
        a1[8] = 0;
        result = v3 + 1;
        a1[6] = result;
      }
    }
  }
  else
  {
    a1[8] = 1;
    nullsub_42();
    sub_800268BC((int)a1, off_800FF834);
    return (int)sub_80024104((int)a1, 282);
  }
  return result;
}

