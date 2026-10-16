// sub_800E3124
int __fastcall sub_800E3124(_BYTE *a1)
{
  char v1; // $v0
  int v2; // $a1
  int result; // $v0

  v1 = a1[401] - 1;
  a1[401] = v1;
  if ( v1 != 0 )
  {
    a1[7] = 2;
    a1[1] = 1;
    return 1;
  }
  else
  {
    v2 = (unsigned __int8)a1[399];
    ++a1[400];
    result = v2 + 1;
    if ( *((__int16 *)&unk_800DF0BC + v2) < (int)(unsigned __int8)a1[400] )
    {
      a1[399] = result;
      result = 1;
      if ( (unsigned __int8)(v2 + 1) == 3 )
      {
        a1[7] = 1;
        a1[1] = 1;
      }
    }
  }
  return result;
}

