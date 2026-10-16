// sub_800F74B4
char *__fastcall sub_800F74B4(_BYTE *a1)
{
  int v2; // $v0
  bool v3; // dc
  char v4; // $v0
  char *result; // $v0
  int v6; // $v1
  int v7; // $v0

  v2 = (unsigned __int8)a1[7];
  v3 = v2 != 0;
  v4 = v2 + 1;
  if ( v3 )
  {
    v6 = (char)a1[77];
    if ( v6 == -1 )
    {
      v7 = (unsigned __int8)a1[6];
      a1[7] = 0;
      a1[8] = 0;
      result = (char *)(v7 + 1);
      a1[6] = (_BYTE)result;
    }
    else
    {
      if ( v6 == 2 )
      {
        sub_80024104((int)a1, 301);
        sub_800C70B0((int)a1);
        a1[77] = 0;
      }
      return (char *)sub_80026A04((int)a1);
    }
  }
  else
  {
    a1[7] = v4;
    sub_800268BC((int)a1, (int)off_800FE6B8);
    return sub_80024104((int)a1, 268);
  }
  return result;
}

