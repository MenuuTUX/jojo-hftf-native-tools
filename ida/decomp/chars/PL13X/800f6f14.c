// sub_800F6F14
int __fastcall sub_800F6F14(_BYTE *a1)
{
  int v2; // $v1
  _BYTE *v3; // $s1
  int result; // $v0

  v2 = (unsigned __int8)a1[8];
  v3 = a1 + 396;
  a1[614] = 8;
  if ( v2 != 0 )
  {
    result = 1;
    if ( v2 == 1 )
    {
      sub_80026A04((int)a1);
      result = 30;
      if ( (char)a1[77] == -1 )
      {
        a1[263] = 30;
        a1[519] = v3[2];
        return sub_800B0ABC((int)a1);
      }
    }
  }
  else
  {
    a1[8] = 1;
    a1[9] = 0;
    return sub_800268BC((int)a1, (int)off_800FB560);
  }
  return result;
}

