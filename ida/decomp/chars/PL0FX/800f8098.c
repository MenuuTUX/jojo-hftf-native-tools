// sub_800F8098
int __fastcall sub_800F8098(_BYTE *a1)
{
  int v2; // $v0
  bool v3; // dc
  char v4; // $v0
  int v5; // $v1
  int result; // $v0
  int v7; // $v1
  int v8; // $v1

  v2 = (unsigned __int8)a1[7];
  v3 = v2 != 0;
  v4 = v2 + 1;
  if ( v3 )
  {
    sub_80026A04((int)a1);
    v7 = (char)a1[77];
    result = 1;
    if ( v7 == -1 )
    {
      return sub_800AF7EC((int)a1);
    }
    else if ( v7 == 1 )
    {
      result = sub_80025548(a1[310] + 2, 1, 0);
      v8 = result;
      if ( result != 0 )
      {
        *(_DWORD *)(result + 128) = a1;
        result = (unsigned __int8)a1[520];
        *(_BYTE *)(v8 + 4) = result;
      }
      a1[77] = 0;
    }
  }
  else
  {
    v5 = (char)a1[519];
    a1[7] = v4;
    if ( v5 == 2 )
      return sub_800268BC((int)a1, (int)off_800FE444);
    else
      return sub_800268BC((int)a1, (int)off_800FE440);
  }
  return result;
}

