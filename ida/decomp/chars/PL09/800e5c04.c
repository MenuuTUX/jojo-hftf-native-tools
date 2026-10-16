// sub_800E5C04
int __fastcall sub_800E5C04(int a1, int a2)
{
  int v4; // $s2
  int result; // $v0
  char v6; // $v0

  v4 = *(_DWORD *)(a2 + 368);
  if ( *(_BYTE *)(*(_DWORD *)(*(_DWORD *)(a1 + 300) + 24) + 48 * *(unsigned __int8 *)(a1 + 312) + 5) == 31 )
  {
    result = 2;
    if ( *(_BYTE *)(a2 + 507) != 2 )
    {
      result = sub_800ACA80(a1, a2);
      if ( result != 0 )
        return sub_800ACCE4(a1);
    }
  }
  else
  {
    *(_DWORD *)(a1 + 264) = a2;
    *(_BYTE *)(a1 + 313) = 2;
    *(_DWORD *)(a2 + 264) = a1;
    v6 = *(_BYTE *)(a1 + 11);
    *(_BYTE *)(v4 + 262) = v6;
    *(_BYTE *)(a2 + 262) = v6;
    sub_800ACE90(a1, a2);
    if ( *(_BYTE *)(a2 + 507) != 0 )
    {
      sub_800AA048(a1, a2);
    }
    else
    {
      sub_800A9828(a1, v4);
      *(_BYTE *)(a2 + 6) = 1;
      *(_BYTE *)(a2 + 7) = 22;
      *(_BYTE *)(a2 + 8) = 0;
      *(_BYTE *)(a2 + 329) = 2;
      *(_BYTE *)(a2 + 330) = 2;
      *(_DWORD *)(a2 + 264) = a1;
      *(_BYTE *)(a2 + 325) = *(_BYTE *)(v4 + 325);
    }
    return (int)sub_800C6F04(a2);
  }
  return result;
}

