// sub_8004D9F8
int __fastcall sub_8004D9F8(int a1, int a2, int a3)
{
  int v4; // $v0
  int v6; // $v1
  int result; // $v0

  v4 = dword_80063594(a1);
  v6 = v4;
  if ( a2 == 3 )
    return *(unsigned __int8 *)(v4 + 228);
  if ( a2 >= 4 )
  {
    if ( a2 == 4 )
    {
      if ( a3 >= 0 )
      {
        if ( a3 >= *(unsigned __int8 *)(v4 + 227) )
          return 0;
        else
          return *(unsigned __int16 *)(2 * a3 + *(_DWORD *)v4);
      }
      else
      {
        return *(unsigned __int8 *)(v4 + 227);
      }
    }
    else
    {
      result = 0;
      if ( a2 == 100 )
        return *(_DWORD *)(v6 + 76);
    }
  }
  else if ( a2 == 1 )
  {
    return *(unsigned __int8 *)(v4 + 232);
  }
  else
  {
    result = 0;
    if ( a2 == 2 )
      return *(unsigned __int16 *)(v6 + 230);
  }
  return result;
}

