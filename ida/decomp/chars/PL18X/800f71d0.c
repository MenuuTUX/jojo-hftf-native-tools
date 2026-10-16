// sub_800F71D0
int __fastcall sub_800F71D0(_BYTE *a1)
{
  int v2; // $v1
  char v3; // $a1
  int result; // $v0

  v2 = (unsigned __int8)a1[8];
  if ( v2 == 1 )
  {
    result = 2;
    if ( (char)a1[77] == -1 )
      a1[8] = 2;
    else
      return sub_80026A04((int)a1);
  }
  else
  {
    if ( (unsigned __int8)a1[8] >= 2u )
    {
      if ( v2 == 2 )
        return sub_800F806C(a1);
    }
    else if ( a1[8] == 0 )
    {
      v3 = a1[398];
      a1[8] = 1;
      sub_800BB2A4((int)a1, v3 + 13);
      sub_800BB30C((int)a1);
      return sub_800268BC((int)a1, *((_DWORD *)&off_800FC894 + (unsigned __int8)a1[398] + 6));
    }
    return sub_800F80C4(a1);
  }
  return result;
}

