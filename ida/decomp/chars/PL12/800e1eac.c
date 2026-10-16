// sub_800E1EAC
int __fastcall sub_800E1EAC(int a1)
{
  int v2; // $v0
  int v3; // $s1
  bool v4; // dc
  char v5; // $v0
  int v6; // $v1
  int v7; // $a0
  int result; // $v0
  __int16 v9; // $v0

  v2 = *(unsigned __int8 *)(a1 + 8);
  v3 = *(_DWORD *)(a1 + 368);
  v4 = v2 != 0;
  v5 = v2 + 1;
  if ( v4 )
  {
    sub_80026A04(a1);
    result = -1;
    if ( *(_BYTE *)(a1 + 507) == 1 )
    {
      v9 = *(_WORD *)(v3 + 110);
      *(_WORD *)(a1 + 110) = v9;
      result = v9 < 35;
      if ( result == 0 )
        return result;
    }
    else if ( *(char *)(a1 + 77) != -1 )
    {
      return result;
    }
    return sub_800AF7EC(a1);
  }
  else
  {
    v6 = *(unsigned __int8 *)(a1 + 507);
    *(_BYTE *)(a1 + 8) = v5;
    v7 = 0;
    if ( v6 != 2 )
      v7 = 11;
    return sub_800268BC(a1, (int)*(&off_800EAD78 + v7));
  }
}

