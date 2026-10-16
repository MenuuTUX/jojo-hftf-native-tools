// sub_800F8730
int __fastcall sub_800F8730(_BYTE *a1)
{
  bool v2; // dc
  int result; // $v0
  unsigned __int8 v4; // $v0
  int v5; // $v1
  _BYTE *v6; // $a0
  char v7; // $a1

  result = (unsigned __int8)a1[397];
  v2 = result == 0;
  LOBYTE(result) = result - 1;
  if ( v2 )
  {
    sub_80026A04((int)a1);
    if ( (char)a1[77] == -1 )
      return sub_800AF7EC((int)a1);
    v5 = (unsigned __int8)a1[543];
    if ( v5 == 1 )
    {
      v6 = a1;
      v7 = 14;
    }
    else
    {
      result = 2;
      if ( (unsigned __int8)a1[543] < 2u )
        return result;
      result = 3;
      if ( v5 == 2 )
      {
        v6 = a1;
        v7 = 15;
      }
      else
      {
        v6 = a1;
        if ( v5 != 3 )
          return result;
        v7 = 16;
      }
    }
    return sub_800F6BC0(v6, v7);
  }
  a1[397] = result;
  result = (unsigned __int8)result;
  if ( (_BYTE)result == 0 )
  {
    v4 = a1[403] + 1;
    a1[403] = v4;
    result = v4 < 4u;
    if ( result != 0 )
    {
      sub_800BB2A4((int)a1, 60);
      a1[397] = 2;
      return 2;
    }
  }
  return result;
}

